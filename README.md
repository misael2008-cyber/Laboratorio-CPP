
# Sistema de gestión de computadoras

## Descripción del caso

El laboratorio de informática del Centro Educativo Los Sabios necesita un sistema para controlar sus computadoras y evitar la asignación de equipos ocupados o dañados.

Para solucionar este problema se desarrolló un programa de consola en C++ utilizando clases, objetos y encapsulamiento.

## Objetivo

Registrar computadoras y controlar su disponibilidad y estado mediante un menú interactivo.

## Datos de entrada

- Código de la computadora.
- Marca.
- Cantidad de memoria RAM en GB.
- Opción seleccionada en el menú.
- Número de la computadora seleccionada.

## Proceso

El programa registra tres computadoras mediante un vector de objetos de la clase Computadora.

Luego presenta un menú que permite:

1. Asignar una computadora.
2. Liberar una computadora.
3. Reportar daños.
4. Reparar una computadora.
5. Mostrar todos los equipos.
6. Salir del sistema.

El programa valida la memoria RAM y verifica el estado de cada equipo antes de realizar una operación.

## Datos de salida

- Información de las computadoras registradas.
- Estado de los equipos: disponible, ocupado o dañado.
- Mensajes de confirmación.
- Mensajes cuando una operación no puede realizarse.

## Herramientas utilizadas

- Lenguaje C++.
- Visual Studio Community.
- GitHub.

## Capturas del programa funcionando

### Registro de computadoras y menú principal

![Registro de computadoras](Captura1.png)

### Asignación y consulta de computadoras

![Consulta de computadoras](Captura2.png)
