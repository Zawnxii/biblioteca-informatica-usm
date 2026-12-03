# Publicar y estudiar

## GitHub privado (navegador)

1. Descomprime el ZIP. Abre https://github.com/new e inicia sesión.
2. Escribe `biblioteca-informatica-usm`, marca **Private** y crea el repositorio sin README inicial.
3. En el repositorio vacío abre el enlace **uploading an existing file** (o Add file → Upload files). Arrastra los **contenidos** de la carpeta descomprimida, incluidos los subdirectorios; no el ZIP. Confirma el commit.
4. Comprueba que la portada muestra el README, las carpetas y la etiqueta Private.

Alternativa: GitHub Desktop o `gh repo create biblioteca-informatica-usm --private --source=. --push` después de `git init`, `git add .`, `git commit -m "Biblioteca inicial"` y `gh auth login` en tu computador. No compartas tokens ni contraseñas.

- Documentación: https://docs.github.com/en/repositories/working-with-files/managing-files/adding-a-file-to-a-repository
- Crear repositorio: https://docs.github.com/en/repositories/creating-and-managing-repositories/creating-a-new-repository

## NotebookLM

Crea un cuaderno por asignatura. Sube el README.md de esa carpeta o el Word maestro, además de tus propios apuntes autorizados. Importa por separado los PDF, páginas y textos de los recursos que quieras estudiar: un archivo con enlaces no importa automáticamente el contenido de todos ellos. No hace falta publicar el repositorio para importarlos; usa archivos locales.

Ayuda oficial: https://support.google.com/gemininotebook/answer/16215270?hl=es-419

### Prompt para estudiar

> Actúa como tutor universitario de Ingeniería Civil Informática USM. Prioriza mis apuntes docentes y el temario oficial. Utiliza las otras fuentes solo como complemento. Enséñame desde los fundamentos con ejemplos, ejercicios progresivos y comprobación de comprensión. No reveles soluciones antes de que intente resolver. Si una afirmación no aparece en las fuentes, indícalo. En código respeta los TDA, restricciones y complejidad de mi curso.

## Mantención

Añade enlaces en el README de la asignatura y el catálogo cuando descubras material. Conserva una copia local y otra privada en GitHub. No guardes credenciales, apuntes ajenos sin autorización ni archivos que incumplan licencias. Revisa enlaces antes de estudiar; ningún sitio externo está garantizado para siempre.
