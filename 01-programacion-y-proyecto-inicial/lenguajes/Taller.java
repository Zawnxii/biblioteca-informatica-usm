public class Taller {
    private final String nombre;
    private int cuposDisponibles;

    Taller(String nombre, int cupos) {
        if (cupos < 0) {
            throw new IllegalArgumentException("La capacidad debe ser cero o positiva");
        }
        this.nombre = nombre;
        this.cuposDisponibles = cupos;
    }

    boolean reservar(int cantidad) {
        if (cantidad <= 0 || cantidad > cuposDisponibles) {
            return false;
        }
        cuposDisponibles -= cantidad;
        return true;
    }

    String resumen() {
        return nombre + ": " + cuposDisponibles + " cupos disponibles";
    }

    public static void main(String[] args) {
        Taller dibujo = new Taller("Dibujo", 7);
        System.out.println("Reserva de 3 aceptada: " + dibujo.reservar(3));
        System.out.println("Reserva de 5 aceptada: " + dibujo.reservar(5));
        System.out.println(dibujo.resumen());
    }
}
