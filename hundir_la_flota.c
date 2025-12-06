#include <stdio.h>

int main()
{
    int opcion = 0;

    do
    {
        printf("\n=================================\n");
        printf("Hundir la flota\n");
        printf("=================================\n");
        printf("1. Jugar\n");
        printf("2. Ver mejores puntuaciones\n");
        printf("3. Salir\n");
        printf("=================================\n");
        printf("Seleccione 1 para jugar, 2 para ver las puntuaciones y 3 para salir: ");

        scanf("%d", &opcion);
        getchar();  // consume el ENTER que quedó

        if (opcion == 1)
        {
            /* =========================
               OPCION 1: JUGAR
               ========================= */

            char tableroJugador[12][12];
            char tableroEnemigo[12][12];

            int fila, col;

            printf("\n=== OPCION: JUGAR ===\n\n");

            /* 1) Inicializar tableros con agua '~' */
            for (fila = 0; fila < 12; fila++)
            {
                for (col = 0; col < 12; col++)
                {
                    tableroJugador[fila][col] = '~';
                    tableroEnemigo[fila][col] = '~';
                }
            }

            /* 2) Colocar barcos fijos en el JUGADOR */
            /* Portaviones (4) */
            tableroJugador[0][0] = 'A';
            tableroJugador[0][1] = 'A';
            tableroJugador[0][2] = 'A';
            tableroJugador[0][3] = 'A';

            /* Crucero 1 (3) */
            tableroJugador[2][5] = 'C';
            tableroJugador[2][6] = 'C';
            tableroJugador[2][7] = 'C';

            /* Crucero 2 (3) */
            tableroJugador[5][0] = 'C';
            tableroJugador[5][1] = 'C';
            tableroJugador[5][2] = 'C';

            /* Patrullero 1 (2) */
            tableroJugador[7][9] = 'P';
            tableroJugador[7][10] = 'P';

            /* Patrullero 2 (2) */
            tableroJugador[9][3] = 'P';
            tableroJugador[9][4] = 'P';

            /* Patrullero 3 (2) */
            tableroJugador[11][7] = 'P';
            tableroJugador[11][8] = 'P';

            /* 3) Colocar barcos fijos en el ENEMIGO */
            /* Portaviones (4) */
            tableroEnemigo[0][0] = 'A';
            tableroEnemigo[0][1] = 'A';
            tableroEnemigo[0][2] = 'A';
            tableroEnemigo[0][3] = 'A';

            /* Crucero 1 (3) */
            tableroEnemigo[2][5] = 'C';
            tableroEnemigo[2][6] = 'C';
            tableroEnemigo[2][7] = 'C';

            /* Crucero 2 (3) */
            tableroEnemigo[5][0] = 'C';
            tableroEnemigo[5][1] = 'C';
            tableroEnemigo[5][2] = 'C';

            /* Patrullero 1 (2) */
            tableroEnemigo[7][9] = 'P';
            tableroEnemigo[7][10] = 'P';

            /* Patrullero 2 (2) */
            tableroEnemigo[9][3] = 'P';
            tableroEnemigo[9][4] = 'P';

            /* Patrullero 3 (2) */
            tableroEnemigo[11][7] = 'P';
            tableroEnemigo[11][8] = 'P';

            /* 4) Mostrar tablero del jugador */
            printf("Tablero del JUGADOR:\n");

            printf("    ");
            for (col = 0; col < 12; col++)
            {
                printf("%2d ", col);
            }
            printf("\n");

            printf("   ");
            for (col = 0; col < 12; col++)
            {
                printf("---");
            }
            printf("\n");

            for (fila = 0; fila < 12; fila++)
            {
                printf("%2d| ", fila);
                for (col = 0; col < 12; col++)
                {
                    printf("%c  ", tableroJugador[fila][col]);
                }
                printf("\n");
            }

            /* 5) Mostrar tablero del enemigo (solo pruebas) */
            printf("\nTablero del ENEMIGO (solo para pruebas):\n");

            printf("    ");
            for (col = 0; col < 12; col++)
            {
                printf("%2d ", col);
            }
            printf("\n");

            printf("   ");
            for (col = 0; col < 12; col++)
            {
                printf("---");
            }
            printf("\n");

            for (fila = 0; fila < 12; fila++)
            {
                printf("%2d| ", fila);
                for (col = 0; col < 12; col++)
                {
                    printf("%c  ", tableroEnemigo[fila][col]);
                }
                printf("\n");
            }

            printf("\n(Por ahora solo mostramos los tableros.)\n");
            printf("Pulsa ENTER para volver al menu...");
            getchar();
        }
        else if (opcion == 2)
        {
            /* =========================
               OPCION 2: MEJORES PUNTUACIONES
               ========================= */
            printf("\n=== MEJORES PUNTUACIONES ===\n");
            printf("Esta opcion todavia no esta implementada.\n");
            printf("Pulsa ENTER para volver al menu...");
            getchar();
        }
        else if (opcion == 3)
        {
            /* =========================
               OPCION 3: SALIR
               ========================= */
            printf("\nSaliendo del juego...\n");
        }
        else
        {
            printf("\nLas opciones validas son 1, 2 o 3.\n");
        }

    } while (opcion != 3);

    printf("\nGracias por jugar a Hundir la flota.\n");
    return 0;
}
