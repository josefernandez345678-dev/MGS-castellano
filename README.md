# MGS-Castellano

**Metal Gear Solid PAL en castellano · Windows x64**

Proyecto independiente, gratuito y no comercial que conserva el doblaje original en castellano y reúne mejoras gráficas, herramientas propias y un launcher íntegramente en español.

<p align="center">
  <a href="https://github.com/josefernandez345678-dev/MGS-castellano/releases/latest">
    <img alt="Descargar MGS-Castellano v1.2.8" src="https://img.shields.io/badge/Descargar-v1.2.8-blue?style=for-the-badge">
  </a>
  <a href="INSTALACION.txt">
    <img alt="Manual de instalación" src="https://img.shields.io/badge/Manual-instalación-informational?style=for-the-badge">
  </a>
</p>

> **Última versión: v1.2.8 — 16/12/2026**
>
> Esta actualización incorpora el manifiesto `recomplauncher.json` al paquete para facilitar su integración con RecompLauncher. La publicación está preparada para su revisión; esto no significa que el juego ya aparezca en el catálogo de RecompLauncher.

## Descargar

**[Descargar MGS-Castellano v1.2.8 (Windows x64)](https://github.com/josefernandez345678-dev/MGS-castellano/releases/download/v1.2.8/MGS-Castellano-v1.2.8.zip)**

[Ver la publicación, notas y archivo SHA-256](https://github.com/josefernandez345678-dev/MGS-castellano/releases/tag/v1.2.8)

La v1.2.8 actualiza el paquete de distribución con el manifiesto de RecompLauncher. Conserva el contenido de juego y las características de la versión anterior; no es una nueva revisión del motor.

## Antes de instalar

- **Sistema:** Windows x64.
- **Necesitas:** los dos discos originales de Metal Gear Solid PAL en castellano.
- **Formato requerido:** cada disco debe tener su archivo `CUE` junto al `BIN` correspondiente.
- **Identificadores:** CD1 `SLES-01734` y CD2 `SLES-11734`.
- **No se incluyen** imágenes de disco, ejecutables comerciales ni otros archivos del juego.
- No selecciones directamente archivos BIN, ISO, CHD, PBP, ZIP o RAR en el launcher.

## Instalación rápida

1. Descarga el ZIP y extrae **todo su contenido** en una carpeta. No ejecutes el launcher desde dentro del ZIP.
2. Ejecuta `MGS-Castellano-Launcher.exe`.
3. En **SISTEMA**, selecciona los archivos CUE originales de CD1 y CD2.
4. Pulsa **GUARDAR**. El launcher prepara los ejecutables necesarios a partir de tus discos.
5. En **JUGAR**, selecciona el disco y comienza.

Para instrucciones completas, configuración y solución de problemas, consulta el **[manual de instalación y uso](INSTALACION.txt)**.

## Características principales

- Doblaje original en castellano de la edición PAL española.
- Launcher propio, íntegramente en español.
- Motor recompilado actualizado y mejoras gráficas, incluida la corrección geométrica PGXP.
- Modo híbrido PAL **experimental**: 50 Hz durante las secuencias cinematográficas y 60 Hz durante la jugabilidad, con cambio automático.
- El modo híbrido no convierte el juego en una versión nativa de 60 FPS ni utiliza interpolación para inventar fotogramas. La frecuencia de actualización y la tasa de imágenes no son conceptos equivalentes.
- Configuración gráfica, perfiles de calidad y compatibilidad con pantalla 4:3, panorámica y ultrapanorámica.
- Texturas HD opcionales para CD1 y CD2, descargadas por separado.
- Compatibilidad con teclado y mando.
- Menús internos en castellano, gestión de los dos discos y funciones de guardado.
- 15 trucos individuales opcionales.

**Importante sobre el modo híbrido:** es experimental. Su funcionamiento puede variar según la zona del juego y la configuración del equipo. Puedes volver al modo PAL original de 50 Hz desde las opciones gráficas.

## Instalación de las texturas HD (opcional)

Las texturas HD se descargan por separado; **no están incluidas** en el ZIP del proyecto.

1. Descarga el [paquete de texturas HD PAL castellano de GBAtemp](https://gbatemp.net/threads/psx-metal-gear-solid-textures-hd-x4-pal-spa-sles-01734-cd1-sles-11734-cd2.680258/).
2. Descomprime el archivo RAR con WinRAR o 7-Zip.
3. Dentro de la carpeta donde extrajiste MGS-Castellano, abre o crea esta estructura de carpetas:
   - **Texturas del CD1:** `mods/texture-packs/SLES-01734/replacements/`
   - **Texturas del CD2:** `mods/texture-packs/SLES-11734/replacements/`
4. Copia el contenido de las texturas del **CD1** dentro de `SLES-01734/replacements`.
5. Copia el contenido de las texturas del **CD2** dentro de `SLES-11734/replacements`.
6. No mezcles los archivos de ambos discos, no cambies sus nombres y conserva la estructura de subcarpetas que trae el paquete.
7. Abre el launcher y entra en **GRÁFICOS**:
   - Activa **Activar texturas HD**.
   - Desactiva **Volcado de texturas originales**.
   - Pulsa **GUARDAR**.
8. Inicia el CD1 o CD2 desde **JUGAR**. El juego utilizará el paquete correspondiente al disco seleccionado.

**Ojo:** las carpetas `SLES-01734` y `SLES-11734` deben estar dentro de `mods/texture-packs/` en la carpeta principal del proyecto, no dentro de la carpeta del launcher ni en la carpeta `saves`. No necesitas Python ni instalar herramientas adicionales.

## Ayuda y documentación

- [Manual completo de instalación y uso](INSTALACION.txt)
- [Novedades de la v1.2.7](NOVEDADES_1.2.7.md)
- [Paquete opcional de texturas HD PAL castellano](https://gbatemp.net/threads/psx-metal-gear-solid-textures-hd-x4-pal-spa-sles-01734-cd1-sles-11734-cd2.680258/)
- [Historial de versiones y descargas anteriores](https://github.com/josefernandez345678-dev/MGS-castellano/releases)

Consejos útiles:
- **F7:** abre el menú de partidas guardadas.
- **F10:** abre el menú interno durante la partida.
- **Psycho Mantis:** selecciona Puerto 2 en F10 > MANDOS y vuelve a Puerto 1 al terminar. También puedes usar Ctrl+F6.
- **Cambio de disco:** utiliza F10, selecciona el CD correspondiente y pulsa Insertar y continuar. Al volver a iniciar, selecciona también ese disco en JUGAR.
- Haz una copia de la carpeta `saves` antes de actualizar.

## Código, créditos y licencias

Este proyecto se apoya en trabajos de código abierto y componentes de terceros. Entre sus referencias y colaboradores se encuentran:

- [PSXRecomp](https://github.com/mstan/psxrecomp)
- [recomp-ui](https://github.com/mstan/recomp-ui)
- [Metal Gear Solid Recompiled](https://github.com/alexbeavs-ps1-ports/metal-gear-solid-recomp)
- [Metal Gear Solid RE:INTEGRAL](https://github.com/Drommedhar/mgs-reintegral)
- [Aitor Cachero — actualización PAL del motor](https://github.com/aitorcachero/metal-gear-solid-recomp)
- OpenBIOS y sus colaboradores.
- Autores del paquete de texturas HD de GBAtemp.

Las modificaciones propias disponibles se encuentran en el directorio `src/`. Estas fuentes no constituyen por sí solas el código completo necesario para reproducir el motor. Consulta los archivos de licencias incluidos en el repositorio.

Metal Gear Solid pertenece a sus respectivos titulares. Este es un proyecto independiente, no comercial y no afiliado oficialmente a Konami. Se requiere una copia original del juego; no se distribuyen archivos comerciales.
