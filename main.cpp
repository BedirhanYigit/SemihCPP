#include<iostream>
#include <string>
using namespace std;

void sayHello();

int sumFunction(int a, int b);
float sumFunction(float a, float b);
void changeValue(int x);
void changeRef(int &x);

enum GameState {
    MENU,
    PLAYING,
    PAUSED,
    GAME_OVER
};

enum cardState{
    LOCKED,
    IN_USE
};

int main(){

    // Lecture 1
    /*
    1.1  Variables and Data Types

    1.2  Input and Output (cin/cout)

    1.3  Operators (Arithmetic, Logical, Relational)
    
    */

   /*
   Genel notlar: double is more precise than float but takes more storage.
   
   
   */

   /* 1.1 Variables and Data Types ----------------------------------------------------------------------------------------

   const int c1 = 6;
   const int c2 = 5;

   int i1; 
   int i2;

   float f1;
   float f2;

    double d1;
    double d2;

    bool b1 = true;
    bool b2 = false;

    b1 = 0;

    string s1 = "Bedo Selocan";
    string s2 = s1;

    // cout << b1 << endl;

    //cout << s2 << endl;


---------------------------------------------------------------------------------------- */


    /* 1.2 Input and Output (cin/cout) ----------------------------------------------------------------------------------------

    int i1; 
    cout << "Please enter an input: ";
    cin >> i1;

    const int i2 = 5;

    int sum = i2 + i1;
    cout << "Your input plus 5 is: " << sum << endl;

    -------------------------------------------------------------------------------------------------------------------------------------------------------- */
    
  /*  // 1.3 Operators (Arithmetic, Logical, Relational) ---------------------------------

    // Arithmetic: + - / * % 

    int i1 = 5 + 4;
    int i2 = 5 - 1;
    int i3 = 10/2;
    int i4 = 3 * 5;
    int i5 = 11 % 2;

    cout << "i1 :" << i1 << endl;
    cout << "i2 :" << i2 << endl;
    cout << "i3 :" << i3 << endl;
    cout << "i4 :" << i4 << endl;
    cout << "i5 :" << i5 << endl;


    // Logical && || !

    
    if  ( 5 == 5  &&  6 == 6){
        cout << "5 is equal to 5 so is 6 to 6" << endl;
    }
    
    if  ( 5 == 7  ||  6 == 6){
        cout << "5 is equal to 7  or is 6 to 6" << endl;
    }

    if( 5 != 6){
        cout<<"5 is not equal to 6" << endl;
    }
    --------------------------------------------------------------------------------------------------------*/





    // Lecture 2
    /*
    2.1  Conditional Statements (if, else if, else, switch)

    2.2  Loops (for, while, do-while)

    2.3  Break and Continue Statements
    
    */




   /* 2.1 Conditional Statements (if, else if, else, switch) ----------------------------------------------------------------------------------------
    char a = 'G';

    switch (a)
    {
    case 'A':
    cout<<"Your note is A"<<endl;
    break;
    case 'B':
    cout<<"Your note is B"<<endl;
    break;

    case 'C':
    cout<<"Your note is C"<<endl;
    break;

    case 'D':
    cout<<"Your note is D"<<endl;
    break;
    
    default:
        cout<<"The input " << a << " is not valid" <<endl;
        break;
    }    

    

  //  -------------------------------------------------------------------------------------------------------------------------------------------------------- */ 

    /* 2.2  Loops (for, while, do-while ve continue) -----------------------------------------

    for(int i = 1; i<=5 ; i++){
    cout<<"Hello this is the loop step " << i << endl; 

    }

    int i = 0;

    while( i < 5 ){
        cout << "Semih" << endl;

        i++;
    }



    do {
        cout << "Bedo" << endl;
        i = i + 5;
    } while (i < 5);

    for(int i=1; i<=100; i++){
        if( i%5 != 0){
            continue;
        }
        else{
            cout<<i<< endl;
        }
        
    }
    
    ------------------------------------------------------------------------------------*/

    // Lecture 3
    /*
    3.1  Function Declaration and Definition

    3.2  Parameters and Return Types

    3.3  Function Overloading 

    3.4  Pass by Value vs. Pass by Reference

    3.5 Variable Scope and Lifetime

    */



    /* 3.1  Function Declaration and Definition ----------------------------------------------------------------------------------------

    sayHello();
    sayHello();
    sayHello();




   ---------------------------------------------------------------------------------------------------- */

    /* 3.2 & 3.3  Parameters and Return Types & Function Overloading  ----------------------------------------------------------------------------------------

    int z1 = sumFunction(4,15);

    cout << "The value of z1 is: " << z1 << endl; 

    float z2 = sumFunction(5.1f , 5.2f);

    cout << "The value of z1 is: " << z2 << endl; 


    ------------------------------------------------------------------------------------------------------------------------------*/
    
    /* 3.4 & 3.5  Pass by Value vs. Pass by Reference & Variable Scope and Lifetime ------------------
    
    int rN1 = 5;
    int rN2 = 5;
    changeValue(rN1);
    cout<< "Pass by Value number was 5 and now is: " << rN1 << endl;

    changeRef(rN2);
    cout<< "Pass by Ref number was 5 and now is: " << rN2 << endl;    
   ------------------------------------------------------------------------------------*/


// Lecture 4
    /*
    4.1  Enumerations (enum)

    4.2  Arrays (One-dimensional and Multi-dimensional)

    4.3 Strings (C-style vs. std::string)  */



    /* 4.1  Enumerations (enum)  ----------------------------------------------------------------------------------------

    GameState currentState = MENU;

    if (currentState == MENU) {
        cout << "Displaying Main Menu... Press Start!" << endl;
        currentState = PLAYING; // Transition to playing
    }

    if (currentState == PLAYING) {
        cout << "Game is running. Good luck!" << endl;
    } 
    ---------------------------------------------------------------------------------*/


   /* 4.2  Arrays (One-dimensional and Multi-dimensional)  ----------------------------------------------------------------------------------------

    int scores[5] = {90, 85, 70, 95, 80};
    cout << "First score: " << scores[0] << endl; // Accessing index 0

    // A 2x3 grid (2 rows, 3 columns)
    int matrix[2][3] = {
        {1, 2, 3}, // Row 0
        {4, 5, 6}  // Row 1
    };

    cout << "Element at Row 1, Col 2: " << matrix[1][2] << endl; // Prints 6
    
    --------------------------------------------------------------------------------- */

    // Lecture 5
    /*
    5.1  Introduction to Pointers

    5.2  Pointer Arithmetic

    5.3  Constants and Pointers
 

    5.4  Dynamic Memory Allocation (new and delete)


    5.5 References
    */



   /*  Introduction to Pointers & Pointer Arithmetic & const pointers ----------------------------------------------------------------------------------------

    int myVar = 42;
    int i1 = 30;
    int i2 = 40;
    int* ptr = &myVar; // ptr now holds the address of myVar
    *ptr = 15;

    cout << "Address: " << ptr << endl;  // Prints something like 0x7ffd...
    cout << "Value: " << *ptr << endl;   // Prints 42 (dereferencing)

    // value const
    const int* cValPtr = &i1;
    cout<<"ptr1 points the value: " << *cValPtr << " and the address: "<< cValPtr<< endl;
    cValPtr = &i2;
    cout<<"ptr1 points the value: " << *cValPtr << " and the address: "<< cValPtr<<endl;

    // address const
    int* const cAddPtr = &i2;
    cout<<"ptr2 points the value: " << *cAddPtr << " and the address: "<< cAddPtr<< endl;
    *cAddPtr = 69; 
    cout<<"ptr2 now points the value: " << *cAddPtr << " and the address: "<< cAddPtr<< endl;

    cout<<"ptr1 points the value: " << *cValPtr << " and the address: "<< cValPtr<< endl;
    -----------------------------------------------------------------------------------------------------*/



    return 0;
}


void sayHello(){
    cout << "Hello"<< endl;
}

int sumFunction(int a, int b){
    int sum = a + b;

    return sum;
}

float sumFunction(float a, float b){

    return a+b;
}

void changeValue(int x){
    x = 100; 
}

void changeRef(int &x){
    x = 100;
}