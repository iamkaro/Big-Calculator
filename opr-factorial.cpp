/*! 
 * I am Karo  😊👍 
 * 
 * Contact me:  
 *     https://www.karo.link/ 
 *     https://github.com/iamkaro
 *     https://www.linkedin.com/in/iamkaro  
 * 
 * Big Calculator (Calculator with several thousand digits) 
 * https://github.com/iamkaro/Big-Calculator.git
 * Copyright © 2013 developed. 
 */

#pragma once 


#include "consts.cpp" 
#include "opr-multiplication.cpp" 



void Factorial(long int a[],long int b[],long int c[]) 
{
    long int i, j; 
    
    do
    {
        Multiplication(a, b, c);  
        
        for(i=0; i < Capacity; i++) 
            b[i]=c[i];

        if(c[Length]==1)   
            goto E;

        a[0]=a[0]-1;
        for (i=0;i<(a[SizeBox]-1);i++)
            if(a[i]<0)
            {
                a[i]=a[i]+10;
                a[i+1]=a[i+1]-1;
            }
        
        for(i=a[SizeBox]-1;i>=0;i--)
            {
                if(a[i] == 0) a[SizeBox]=a[SizeBox]-1;
                if(a[i] != 0) i=-1;
            }

        j=0;
        for(i=0; i < a[SizeBox]; i++) 
            if(a[i]>0)
                j = 1;
    } while( j > 0 );

    E: ;
    if (c[SizeBox] == 0) {
        c[SizeBox] = 1;
        c[0]=1;
    }

}

