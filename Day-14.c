#include<stdio.h>
#include<math.h>
int main(){

double x1,y1,x2,y2,eq1,eq2,eq3,distance;
scanf("%lf%lf%lf%lf", &x1,&y1,&x2,&y2);

eq1 = (x2-x1)*(x2-x1);
eq2= (y2-y1)*(y2-y1);
eq3 = eq1 + eq2;
distance = sqrt(eq3);

printf("%0.4lf\n", distance);

    return 0;
}






#include<stdio.h>
int main(){

int a;
double b,c;
scanf("%d %lf", &a, &b);

c = a/b;
printf("%0.3lf km/l\n", c);


    return 0;
}




#include<stdio.h>
int main(){

double a,b,c,pi,rectangled, radious, trapezium,squre,rect2;
pi = 3.14159;
scanf("%lf%lf%lf", &a,&b,&c);

rectangled = 0.5*a*c;
radious = pi*c*c;
trapezium = 0.5*(a+b)*c;
squre = b*b;
rect2 = a*b;

printf("TRIANGULO: %0.3lf\n",rectangled);
printf("CIRCULO: %0.3lf\n",radious);
printf("TRAPEZIO: %0.3lf\n",trapezium);
printf("QUADRADO: %0.3lf\n",squre);
printf("RETANGULO: %0.3lf\n",rect2);


    return 0;
}







#include<stdio.h>
int main(){

double r,m,pi;
pi = 3.14159;
scanf("%lf", &r);
m=(4/3.0)*pi*r*r*r;
printf("VOLUME = %0.3lf", m);


    return 0;
}





// Beecrowd 1009 

#include<stdio.h>
int main(){

char name[20];
double salary,sold,total;
scanf("%s",&name);
scanf("%lf%lf", &name, &salary, &sold);

total = sold * 0.15;
printf("TOTAL = R$ %0.2lf\n", total);



    return 0;
}






#include <stdio.h>
 
int main(){

int a,b,c,d,D;
scanf("%d%d%d%d", &a, &b,&c,&d);

D = a*b-c*d;
printf("DIFERENCA = %d", D);



    return 0;
}






#include<stdio.h>
int main(){
int a,b;
float c,d;
scanf("%d%d %f", &a,&b,&c);
printf("NUMBER = %d\n", a);
d = b*c;
printf("SALARY = U$ %0.2f\n", d);

    return 0;
}





int main() {
 
    float a,b,c,m;
    scanf("%f%f%f", &a, &b, &c);
    
    m = (a*2+b*3+c*5)/(2+3+5);
    
    printf("MEDIA = %0.1f\n", m);
 
    return 0;
}