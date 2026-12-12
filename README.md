Sistema de Control del Laboratorio
Centro Educativo Los Sabios
1. Descripción del caso
Este proyecto consiste en desarrollar un sistema de control para administrar las computadoras de un laboratorio educativo. El programa permite registrar equipos, consultar su información, asignarlos, liberarlos, reportar daños y realizar reparaciones.
El sistema fue desarrollado en C++ utilizando programación orientada a objetos y el contenedor vector.
2. Datos de entrada
El programa solicita los siguientes datos:
•	Cantidad de computadoras que se desean registrar (mínimo 3).
•	Código de cada computadora.
•	Marca de cada equipo.
•	Cantidad de memoria RAM en GB.
•	Opción seleccionada en el menú principal.
•	Código de la computadora sobre la que se desea realizar una operación.
3. Proceso
El sistema realiza los siguientes procesos:
1.	Registra las computadoras introducidas por el usuario.
2.	Almacena los objetos en un vector utilizando push_back().
3.	Muestra un menú con las operaciones disponibles.
4.	Busca cada computadora mediante su código.
5.	Permite asignar y liberar equipos.
6.	Permite reportar daños y reparar computadoras.
7.	Muestra la información de los equipos registrados.
8.	Finaliza cuando el usuario selecciona la opción de salir.
4. Salidas
El programa muestra:
•	Confirmación del registro de cada computadora.
•	Información de los equipos registrados.
•	Estado de disponibilidad de cada computadora.
•	Estado del equipo: sin daños o dañada.
•	Mensajes de confirmación al asignar, liberar o reparar.
•	Mensajes de error cuando una operación no puede realizarse.
5. Herramientas utilizadas
•	Lenguaje de programación: C++.
•	Entorno de desarrollo: Visual Studio 2022.
•	Biblioteca vector.
•	Programación orientada a objetos.
•	Clase Computadora.
6. Capturas de pantalla
Captura 1. Menú principal
<img width="886" height="474" alt="image" src="https://github.com/user-attachments/assets/9da9863c-3fe8-4d96-bb37-10e505d6ac65" />

Captura 2. Registro y consulta de computadoras
 <img width="886" height="367" alt="image" src="https://github.com/user-attachments/assets/59d8a3b3-29bf-44d5-97df-2e55b94db622" />


