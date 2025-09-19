/*
** EPITECH PROJECT, 2024
** PISCINE
** File description:
** JOUR5
*/
int my_find_prime_sup(int nb)
{
    int a = 2;
    int t = 0;

    if (nb < 3)
        return 2;
    while (a != nb && t < 1) {
        if (nb % a == 0) {
            t = t + 1;
        }
        a = a + 1;
    }
    if (t == 0) {
        return nb;
    }
    nb = nb + 1;
    a = 2;
    t = 0;
    my_find_prime_sup(nb);
    return 1;
}
