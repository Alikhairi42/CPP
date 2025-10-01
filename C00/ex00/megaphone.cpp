#include <iostream>

using namespace std;

int main (int ac , char **av)
{
    if (ac == 1)
        return(cout <<"* LOUD AND UNBEARABLE FEEDBACK NOISE *"<< endl,0);
    int i;
    int j = 1;
    while (av[j])
    {
        i = 0;
        while (av[j][i])
        {
            if (av[j][i] >= 'a' && av[j][i] <= 'z')
                av[j][i] -=32;
            i++;
        }
        cout << av[j];
    j++;
    }
    cout << endl;
    return(0);
}