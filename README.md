# Big Calculator 

*Developed in 2013* 
<br>

Development of a calculator with addition, subtraction, multiplication, division and factorial operators on large integers of several thousand digits.
This program is designed with the C/C++ programming language.
The challenge of this project is the very high number of digits of the input numbers and the mathematical operators must be designed from scratch.
In the C and C++ programming languages, the longest integer variable that can be defined is `long long int`, in which the largest decimal number that can be stored does not reach 20 digits.
<br>

<picture><img height="60px" src="images/calculator.png" alt="calculator"></picture>  

### Calculator customization 
It is worth noting that by changing the value of the Length constant in the consts.cpp file, you can have a calculator with the desired number of digits. 
Currently the Length constant is set to a value of 10000.
<br>
In the [Factorial](Factorial) folder, a standalone calculator has been developed for the factorial operator for large numbers with an arbitrary number of digits.


### To compile the program, use the following command:

```shell 
g++ main.cpp -o app; 
```

### App start:  
<picture><img  src="images/starter.png" alt="starter"></picture>

### Sample input ( A=3000 ): 
<picture><img  src="images/sample-input.png" alt="sample-input"></picture> 

### Sample output ( 3000! ): 
<picture><img  src="images/sample-output.png" alt="sample-output"></picture> 
<picture><img  src="images/sample-output-down.png" alt="sample-output-down"></picture> 

