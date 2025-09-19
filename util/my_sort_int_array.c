/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR4
*/
void my_sort_int_array(int *array, int size)
{
    int i = 0;
    int a = 0;

    while (i < size - 1) {
        if (array[i + 1] > array[i]) {
            a = array[i];
            array[i] = array[i + 1];
            array[i + 1] = a;
            i = 0;
        } else {
            i = i + 1;
        }
    }
}
