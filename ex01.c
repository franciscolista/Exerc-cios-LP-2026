#include <stdio.h>

int main (){
    float Te, Vb, Vn, Vv, Pb, Pn, Pv;
    printf ("Digite o número de eleitores:");
    scanf("%f", &Te);
    printf ("Digite o número de votos nulos:");
    scanf ("%f", &Vn);
    printf ("Digite o número de votos brancos:");
    scanf ("%f", &Vb);
    printf ("Digite o número de votos válidos:");
    scanf ("%f", &Vv);
    Pb = Vb/Te * 100; 
    Pn = Vn/Te * 100;
    Pv = Vv/Te * 100;
    printf ("A porcentagem de votos válidos é %f por cento", Pv);
    printf ("A porcentagem de votos nulos é %f por cento", Pn);
    printf ("A porcentagem de votos brancos é %f por cento", Pb);
    return 0;
}

