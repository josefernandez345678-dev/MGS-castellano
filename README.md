# MGS-Castellano v1.2.3

Proyecto independiente, gratuito y no comercial de Metal Gear Solid PAL en castellano para Windows x64.

## Novedades de la version 0.1.3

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

1. Descargar y extraer MGS-Castellano-v1.2.3.zip.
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

## ⚠️ IMPORTANTE

**Cambio de disco durante la partida**

Cuando el juego os pida cambiar de disco, pulsad F1. Se abrirá un menú en el que encontraréis la opción de cambio de disco, entre otras opciones.

Este menú todavía está en inglés, pendiente de traducción al castellano. Disculpad las molestias.

Una vez hayáis guardado la partida con el disco 2, al volver a iniciar nuestro launcher, seleccionad CD2 desde el apartado JUGAR y arrancad el juego con vuestros ajustes previamente establecidos y guardados.

**Combate contra Psycho Mantis**

En el mismo menú de F1 encontraréis la opción para cambiar del puerto de mando 1 al puerto 2.

**Launcher propio de MGS-Castellano**

El launcher descargable es completamente diferente al de los proyectos de referencia, cuenta con una interfaz propia y está íntegramente en castellano.

