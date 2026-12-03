-- Ejecuta el archivo en una sesión nueva de SQLite.
PRAGMA foreign_keys = ON;

CREATE TEMP TABLE taller (
    id INTEGER PRIMARY KEY,
    nombre TEXT NOT NULL UNIQUE
);

CREATE TEMP TABLE reserva (
    id INTEGER PRIMARY KEY,
    taller_id INTEGER NOT NULL REFERENCES taller(id),
    cupos INTEGER NOT NULL CHECK (cupos > 0)
);

INSERT INTO taller (id, nombre) VALUES
    (1, 'Dibujo'), (2, 'Musica'), (3, 'Teatro');
INSERT INTO reserva (id, taller_id, cupos) VALUES
    (1, 1, 3), (2, 2, 2), (3, 1, 4);

SELECT taller.nombre, reserva.cupos
FROM reserva
JOIN taller ON taller.id = reserva.taller_id
ORDER BY reserva.id;
