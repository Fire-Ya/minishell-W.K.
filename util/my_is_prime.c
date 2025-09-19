/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR5
*/
int my_is_prime(int nb)
{
    int a = 2;
    int t = 0;

    if (nb < 2)
        return 0;
    while (a != nb && t < 1) {
        if (nb % a == 0)
            t = t + 1;
        a = a + 1;
    }
    if (t == 0)
        return 1;
    return 0;
}
