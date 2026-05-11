#include "tests.h"


//   Test Routes
//   /a/b/c/foo,isf  - Valid
//   /a/c/b/foo,isf  - Invalid
//   /a/b/c/bundle,isf  - Valid

int main(void){

    // Ideal usages
    Message m; 
    Data data;

    Setroute(m,"route");  // Sets full route to method.
    Addroute(m,"Addition to route"); // adds to the current set route.
    
    Addcontent(m,data); // The Tag Types and order are implied through order of content added
    
    SendMessage(m); // should send the osc message and destroy the message object 


    return 0;
}