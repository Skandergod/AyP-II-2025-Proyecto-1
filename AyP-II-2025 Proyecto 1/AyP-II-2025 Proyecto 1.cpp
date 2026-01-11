#include <iostream>
#include <cmath>
#include <math.h>

using namespace std;

bool EsPrimo(int a);
int PrimoCercano(int a);
int Plegar(int a);
int CuantosDigitos(int a);
char TransformarDigito(int a);
int ExtraerDecimales(float a);
void ImprimirResultados(char a, char b);
int ContarBits(int a);


int CuantosDigitos(int a)
{
    int count = 0;

    while (a > 0)
    {
        count++;
        a = a / 10;
    }

    return count;
}

int PrimoCercano(int a)
{
    int result = 0, count = 1;

    if (EsPrimo(a))
    {
        return a;
    }

    while (result == 0)
    {
        if (EsPrimo(a + count))
        {
            result = a + count;
            break;
        }

        if (EsPrimo(a - count))
        {
            result = a - count;
            break;
        }

        count++;
    }

    return result;
}

bool EsPrimo(int a)
{
    int n = sqrt(a);

    for (int i = 2; i <= n; i++)
    {
        if (a % i == 0)
        {
            return false;
        }
    }

    return true;
}

int Plegar(int a)
{
    int digito = 0;

    while (CuantosDigitos(a) > 1)
    {
        while (a > 0)
        {
            digito = digito + (a % 10);
            a = a / 10;
        }

        a = digito;
        digito = 0;
    }

    return a;
}

char TransformarDigito(int a) 
{

    if (a == 0) {
        return '$';
    }

    if (a == 1) {
        return '{';
    }

    if (a == 2) {
        return '~';
    }

    if (a == 3) {
        return '}';
    }

    if (a == 4) {
        return '%';
    }

    if (a == 5) {
        return 'd';
    }

    if (a == 6) {
        return '&';
    }

    if (a == 7) {
        return 'o';
    }

    if (a == 8) {
        return '@';
    }

    if (a == 9) {
        return 'j';
    }

}

int ContarBits(int a)
{
    int numberBits = 0;

    while (a > 0)
    {
        if (a % 2)
        {
            numberBits++;
        }
        a = a / 2;
    }

    return numberBits;
}

void ImprimirResultados(char a, char b)
{
    int numBitsA = 0, numBitsB = 0;

    numBitsA = ContarBits((int) a);
    numBitsB = ContarBits((int) b);

    cout << numBitsA + numBitsB << endl;
}

int ExtraerDecimales(float a)
{
    int i = 0;
    float decimales = (int) a;
    
    decimales = a - decimales;
    decimales = decimales * 10000;

    return (int) decimales;
}

int main()
{
    int N, NumNi = 0, Primo = 0, R1 = 0, R2 = 0, NumQi = 0, Rj = 0;
    float RaizQi = 0.0;
    char Ni, Qi, Si;

    cin >> N;

    for(int i = 0; i < N; i++)
    {

        cin >> Ni;
        NumNi = (int)Ni;
        //cout << NumNi;

        //Plegado de Primos
        Primo = PrimoCercano(NumNi);
        R1 = Plegar(Primo);

        //Dirty Code
        Qi = TransformarDigito(R1);
        NumQi = (int)Qi;
        RaizQi = sqrt(NumQi);
        Rj = ExtraerDecimales(RaizQi);
        R2 = Plegar(Rj);

        //Ready Encryption
        Si = TransformarDigito(R2);
        ImprimirResultados(Si, Qi);

    }

    return 0;
    
}
