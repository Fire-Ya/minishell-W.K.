/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR5
*/
int my_compute_power_rec(int nb, int power)
{
    int i = nb;

    if (power > 1)
        nb = nb * my_compute_power_rec(i, power - 1);
    if (power < 0)
        return 0;
    if (power == 0)
        return 1;
    return nb;
}
