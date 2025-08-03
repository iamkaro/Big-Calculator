# Big Factorial Calculator 

*Developed in 2013* 
<br>

Development of a factorial calculator to calculate the factorial operator on large integers with an output of several thousand digits. If you are looking for a more complete calculator that has other mathematical operators, please refer to the [root folder of this repository](..).
This program is designed with the C/C++ programming language.
The challenge of this project is the very high number of digits of the input numbers and the mathematical operators must be designed from scratch.
In the C and C++ programming languages, the longest integer variable that can be defined is `long long int`, in which the largest decimal number that can be stored does not reach 20 digits.
<br>

<picture><img height="60px" src="images/calculator.png" alt="calculator"></picture>  

### Calculator customization 
It is worth noting that by changing the value of the Length constant in the main.cpp file, you can have a calculator with the desired number of digits. 
Currently the Length constant is set to a value of 10000. 


### To compile the program, use the following command:

```shell 
g++ main.cpp -o app; 
```

### App start:  
<picture><img  src="images/starter.png" alt="starter"></picture>

### Sample input  ( input =  3000 ):  
<picture><img  src="images/sample-input.png" alt="sample-input"></picture> 

### Sample output ( output : 3000! ): 
<picture><img  src="images/sample-output.png" alt="sample-output"></picture> 

