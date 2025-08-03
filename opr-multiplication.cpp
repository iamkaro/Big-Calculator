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



void Multiplication(long int a[],long int b[],long int c[])  
{
    long int i,j;
    for(i=0; i < Capacity; i++) 
        c[i]=0; 
    
    c[SizeBox]=a[SizeBox]+b[SizeBox]-1; 

    for (i=0;i<a[SizeBox];i++)
        for (j=0;j<b[SizeBox];j++)
        { 
            if ((i+j)<Length)    c[i+j] = c[i+j] + (a[i]*b[j]);
            if ((i+j)>LastDigit) c[Length] = 1;  
        } 

    for(i=0; i<c[SizeBox] && i<Length ;i++)  
        while(c[i]>9) 
        {   
            c[i]=c[i]-10;
            if ((i+1) <  Length)     c[i+1]=c[i+1]+1; 
            if ((i+1) >  LastDigit)  c[Length]=1; 
            if ((i+1) == c[SizeBox]) c[SizeBox] +=1; 
        } 

    c[SignBox]=0;

    if (c[SizeBox] <= Length) 
        for (j=c[SizeBox]-1;j>=0;j--) 
        {
            if (c[j] == 0) c[SizeBox] = c[SizeBox]-1;  
            if (c[j] != 0) j=-1; 
        }


}

