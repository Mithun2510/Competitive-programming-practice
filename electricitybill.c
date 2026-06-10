#include<stdio.h>

float cal(float a){
    float i,j,k,l,b1,b2,b3;
    if (a<=50){
        return a*0.75;
    }
    else if(a>50 && a<=100){
        i= a-50;
        b1= 50*0.75;
        b2= i*1.25;
        return b1+b2;
    }
    else if(a>100 && a<=200){
        i= a-50;
        if(i<=100){
            b1= 50*0.75;
            b2= i*1.25;
            return b1+b2;
        }
        else if(i>100){
            j= i-100;
            b1= 50*0.75;
            b2= 100*1.25;
            b3= j*1.5;
            return b1+b2+b3;
        }
    }
    else if(a>200){
        i= a-50;
        j= i-100;
        if(j<200){
            b1= 50*0.75;
            b2= 100*1.25;
            b3= j*2;
            return b1+b2+b3;
        }

        else if(j>200){
            b1= 50*0.75;
            b2= 100*1.25;
            b3= j*2;
            return b1+b2+b3;
        }
    }
        
}
int main()
{
    float n,o;
    scanf("%f",&n);
    o= cal(n);
    printf("%f",o);
    return 0;
}