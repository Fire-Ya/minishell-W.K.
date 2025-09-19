/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR5
*/
int my_compute_square_root(int nb)
{
    int r = nb / 2;
    int u = 2;

    if (nb == 1)
        return 1;
    if (nb < 4)
        return 0;
    while (u < nb) {
        if (u * u == nb && nb % u == 0)
            return u;
        if (u * u == nb && nb % u != 0)
            return 0;
        if (u == r || u == nb)
            return 0;
        u = u + 1;
    }
    return nb;
}
