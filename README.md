# MGS-Castellano v1.2.7
<a href="https://recomplauncher.com"><picture><source media="(prefers-color-scheme: dark)" srcset="https://recomplauncher.com/assets/press/launcher/badge-light.svg"><img alt="Get it on RecompLauncher" src="https://recomplauncher.com/assets/press/launcher/badge-dark.svg" height="48"></picture></a>


Proyecto independiente, gratuito y no comercial de Metal Gear Solid PAL en castellano para Windows x64.

> **EMPIEZA AQUÍ — LEE ESTO ANTES DE JUGAR**
>
> **[NOTAS DE LA v1.2.7 Y GUÍA DE DESCARGA](NOVEDADES_1.2.7.md)** · **[MANUAL COMPLETO DE INSTALACIÓN Y USO](INSTALACION.txt)** · Incluye instalación de los discos, texturas HD, controles, trucos, menús internos y solución de problemas.
>
> **Instalación rápida**
> 1. Descarga el ZIP y extrae todo su contenido en una carpeta. No ejecutes el launcher desde dentro del ZIP.
> 2. Ejecuta `MGS-Castellano-Launcher.exe`.
> 3. En **SISTEMA**, selecciona los archivos **CUE** originales PAL castellano de CD1 y CD2 (SLES-01734 y SLES-11734), cada uno junto a su BIN.
> 4. Pulsa **GUARDAR**. El launcher prepara automáticamente los ejecutables necesarios.
> 5. En **JUGAR**, selecciona el disco y comienza.
>
> **IMPORTANTE**
> - Se necesitan los dos discos originales PAL castellano en formato **CUE + BIN**. No selecciones BIN, ISO, CHD, PBP ni archivos comprimidos.
> - Las texturas HD son opcionales y se descargan aparte. Consulta el apartado 4 del [manual de instalación](INSTALACION.txt).
> - **F7** abre el menú de partidas guardadas.
> - **F10** abre el menú interno durante el juego. Desde **MANDOS** puedes cambiar el puerto del mando.
> - Para Psycho Mantis: selecciona **Puerto 2** en F10 > MANDOS y vuelve a **Puerto 1** al terminar. También puedes usar **Ctrl+F6**.
> - Para cambiar de disco durante la partida: F10, selecciona el CD correspondiente y pulsa **Insertar y continuar**. Para reanudar después, selecciona ese disco también en **JUGAR**.
> - Conserva una copia de la carpeta `saves` antes de actualizar.


## Descarga v1.2.7

[Descargar MGS-Castellano v1.2.7](https://github.com/josefernandez345678-dev/MGS-castellano/releases/download/v1.2.7/MGS-Castellano-v1.2.7.zip)

## Novedades de la v1.2.7

- Motor actualizado a V7.
- Ajustes en la sincronización multihilo del renderizado y la presentación.
- Launcher actualizado a v1.2.7.
- Se conserva el modo híbrido PAL 50/60 Hz y el doblaje original en castellano.
- Se mantienen las mejoras gráficas, PGXP y los 15 trucos individuales de la versión anterior.

**Aviso:** los trucos pueden modificar el progreso de las partidas. Desactivarlos no elimina necesariamente los objetos adquiridos. Se recomienda utilizar partidas de prueba.

Referencia de códigos PAL: https://github.com/duckstation/chtdb

## Novedades de la v1.2.5

- Nuevo modo híbrido automático 50/60 Hz (EXPERIMENTAL).
- Jugabilidad a 60 Hz y cinemáticas a 50 Hz.
- Cambio automático de frecuencia.
- Corrección del encuadre de imagen.
- Selector de frecuencia integrado en GRÁFICOS.
- Modo PAL original de 50 Hz seleccionado por defecto.
- Launcher dorado y negro actualizado a v1.2.5.

## Correcciones

### Camuflaje óptico - v1.2.6

Solucionado el problema del antiguo truco de invisibilidad que impedía recoger objetos. Sustituido por el camuflaje óptico original del juego, con equipamiento y desequipamiento mediante L2. Recogida de armas, raciones y objetos verificada correctamente.


### Relacion de aspecto - v1.2.5 (06/12/2026)

- Corregidos los cambios automaticos no deseados entre 4:3 y formato panoramico.
- Corregidas las transiciones durante el codec, ascensores y cinematicas.
- Compatibilidad comprobada con 4:3, 16:9 y 21:9 en las escenas probadas.
- PGXP y modo hibrido 50/60 Hz conservados y verificados.
- Reparacion incorporada al ZIP de la v1.2.5 sin cambio de version.


### Audio - v1.2.4

Problema de audio solucionado, la nueva versión a fecha 05/12/2026 hora 20:10 ya esta publicada y disponible!

La reparación de audio se mantiene en la v1.2.5.

### Modo híbrido 50/60 Hz - EXPERIMENTAL

**IMPORTANTE: el modo híbrido se ha probado desde el inicio hasta el primer combate contra Revolver Ocelot. Continúa siendo experimental a falta de completar las pruebas del resto de la aventura y ambos discos.**

La introducción, la jugabilidad inicial, el doblaje en castellano y el cambio automático de frecuencia han funcionado correctamente en las pruebas realizadas.

En nuestro equipo de pruebas, equipado con una NVIDIA GeForce RTX 3050, resolución interna 1080p, texturas HD y mejoras gráficas activadas, se han detectado bajadas puntuales de aproximadamente 50 a 40 FPS durante la cinemática inicial de la cueva.

### Verificación del doblaje y modo híbrido - 06/12/2026

- Modo híbrido probado hasta el primer combate contra Revolver Ocelot.
- Voces en castellano durante el combate verificadas correctamente.
- Cambio automático a 50 Hz durante determinados diálogos de Ocelot.
- Regreso automático a 60 Hz durante la jugabilidad.
- Sin aceleración perceptible de las voces ni del juego.
- Corrección geométrica PGXP y perspectiva de texturas verificadas mediante el registro de ejecución.

### Actualización de las pruebas de rendimiento – 06/12/2026

Tras realizar nuevas pruebas con el motor híbrido 50/60 Hz activado y una NVIDIA GeForce RTX 3050, hemos comprobado que reducir el filtrado anisotrópico mejora considerablemente el rendimiento de las cinemáticas.

| Resolución interna | Filtrado anisotrópico | Rendimiento en las cinemáticas iniciales |
| --- | --- | --- |
| 720p | x8 | Muy fluido |
| 1080p | x4 | Fluido |
| 1080p | x8 | Bajadas puntuales |
| 4K | x4 | Rendimiento muy bajo |
| 4K | Desactivado (0) | Mejora considerable |

**Recomendaciones para equipos similares:** utilizar 1080p con filtrado x4 o desactivar el filtrado (0) a 4K si se producen bajadas de FPS. Estos ajustes están disponibles en GRÁFICOS.

Es posible que tarjetas gráficas más potentes permitan niveles superiores de filtrado, aunque queda pendiente comprobarlo.

Las pruebas se han realizado sin modificar el motor de la v1.2.5. El modo híbrido sigue siendo experimental y queda pendiente probar el resto de la aventura y ambos discos.

Los usuarios pueden regresar al modo PAL original de 50 Hz desde GRÁFICOS.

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
- 15 trucos individuales y dos selectores de tarjetas integrados.
- Distribucion portable sin rutas personales.

## Instalacion

1. Descargar y extraer MGS-Castellano-v1.2.7.zip.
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

