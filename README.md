# MGS-Castellano v1.2.4

Proyecto independiente, gratuito y no comercial de Metal Gear Solid PAL en castellano para Windows x64.

## Descarga v1.2.4

[Descargar MGS-Castellano v1.2.4](https://github.com/josefernandez345678-dev/MGS-castellano/releases/download/v1.2.4/MGS-Castellano-v1.2.4.zip)

## Novedades de la v1.2.4

- Nuevo motor recompilado con soporte PGXP completo.
- Correccion geometrica y perspectiva de texturas.
- Reduccion de deformaciones y vibraciones de poligonos.
- Perfil grafico inicial optimizado para PAL a 50 FPS.
- Resolucion interna inicial 1080p y supermuestreo 1.0x.
- Renderizado OpenGL y Software.
- Python y TinyCC integrados para la generacion de overlays.
- Emisores de juego y OpenBIOS actualizados.
- Launcher dorado y negro actualizado a v1.2.4.
- Menus internos F7 y F10 integramente traducidos al castellano.
- Categorias, opciones y mensajes internos traducidos al castellano.
- Creditos y licencias de terceros ampliados.

## Caracteristicas principales

- Motor PAL actualizado.
- Nuevo launcher dorado y negro en castellano.
- OpenBIOS incluida y configurada automaticamente.
- Extraccion automatica de MGS1.EXE y MGS2.EXE desde los discos originales.
- Seleccion independiente de CD1 y CD2.
- Texturas HD independientes para ambos discos.
- Configuracion grafica avanzada y perfiles de calidad.
- Compatibilidad con teclado y mando.
- Siete trucos integrados: vida, municion, explosivos, objetos, invisibilidad, alerta y oxigeno.
- Distribucion portable sin rutas personales.

## Instalacion

1. Descargar y extraer MGS-Castellano-v1.2.4.zip.
2. Ejecutar MGS-Castellano-Launcher.exe.
3. Entrar en SISTEMA y seleccionar los CUE originales PAL castellano de ambos discos.
4. Pulsar GUARDAR. Los ejecutables se extraen automaticamente.
5. Entrar en JUGAR y seleccionar el disco.

No se incluyen discos comerciales ni sus ejecutables originales. Consultar INSTALACION.txt.

## Texturas HD opcionales

Descargar el paquete desde:
https://gbatemp.net/threads/psx-metal-gear-solid-textures-hd-x4-pal-spa-sles-01734-cd1-sles-11734-cd2.680258/

Descomprimir con WinRAR o 7-Zip y copiar los archivos correspondientes:

- CD1: mods/texture-packs/SLES-01734/replacements/
- CD2: mods/texture-packs/SLES-11734/replacements/

No mezclar ni renombrar las texturas. Entrar en GRAFICOS, activar texturas HD, desactivar el volcado de texturas originales y guardar.

## Codigo fuente

- src/launcher/MGS-Castellano-Launcher.cs
- src/motor/mgs_trucos_pal.c

Estas fuentes corresponden a nuestras modificaciones disponibles. No constituyen por si solas el codigo completo necesario para reproducir el motor.

## Creditos y licencias

- PSXRecomp: https://github.com/mstan/psxrecomp
- recomp-ui: https://github.com/mstan/recomp-ui
- Metal Gear Solid Recompiled: https://github.com/alexbeavs-ps1-ports/metal-gear-solid-recomp
- Metal Gear Solid RE:INTEGRAL: https://github.com/Drommedhar/mgs-reintegral
- Aitor Cachero: actualizacion del motor para PAL. https://github.com/aitorcachero/metal-gear-solid-recomp
- OpenBIOS y sus colaboradores.
- Autores del paquete de texturas HD de GBAtemp.

## Desarrollo y asistencia de IA

Proyecto desarrollado por su creador con la asistencia tecnica de ChatGPT (OpenAI).

Se respetan las licencias de los componentes originales. Consultar LICENSES. Metal Gear Solid pertenece a sus respectivos titulares. Proyecto no afiliado oficialmente a Konami.

## Novedades de la v1.2.3

- Formato 16:9 a pantalla completa sin bandas negras laterales.
- Compatibilidad con formato ultrapanoramico 21:9.
- Activacion de la proyeccion panoramica mediante GTE.
- Compatibilidad panoramica con resolucion interna 4K y supermuestreo 2.0.
- Menus internos F10 y F7 traducidos al castellano.
- Nueva categoria MANDOS integrada en el menu F10.
- Cambio de puerto del mando durante la partida.
- Atajo Ctrl+F6 sincronizado con el selector de puertos.
- Cambio de puerto probado durante el combate contra Psycho Mantis.

## IMPORTANTE
**Cambio de disco durante la partida**

Pulsa F10, selecciona el CD correspondiente y pulsa Insertar y continuar.

Una vez guardada la partida en el CD2, selecciona CD2 desde JUGAR al volver a iniciar el launcher.

**Combate contra Psycho Mantis**

Pulsa F10, entra en MANDOS y selecciona Puerto 2. Al terminar el combate, vuelve a seleccionar Puerto 1.

Tambien puedes cambiar de puerto mediante Ctrl+F6. Ambos sistemas estan sincronizados y los cambios se aplican inmediatamente. Esta funcion ha sido probada durante el combate real contra Psycho Mantis.

**Partidas guardadas**

Pulsa F7 para acceder al menu de guardados en castellano.

**Launcher propio de MGS-Castellano**

El launcher descargable es completamente diferente al de los proyectos de referencia, cuenta con una interfaz propia y está íntegramente en castellano.

