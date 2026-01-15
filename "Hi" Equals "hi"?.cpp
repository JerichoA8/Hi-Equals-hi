

#include <iostream>
#include <string>
#include <cassert>
#include <cctype>

using namespace std;



int strcmp_case_insensitive(string a, string b){
    
    for(int i = 0;i < a.length() && i < b.length(); i++){
        char A = tolower(a[i]);
        char B = tolower(b[i]);
        
        if(A > B){
               return 1;
           }
           else if(A < B){
               return -1;
           }
    }
        if(a.length() > b.length()){
            return 1;
        }
        else if(a.length() < b.length()){
            return -1;
        }

        return 0;
        
}


int main() {
    
    assert(strcmp_case_insensitive("hello", "hello") == 0);
    assert(strcmp_case_insensitive("Hello", "hello") == 0);
    assert(strcmp_case_insensitive("hello", "Hello") == 0);
    assert(strcmp_case_insensitive("hello", "hi") == -1);
    assert(strcmp_case_insensitive("hi", "hello") == 1);
    assert(strcmp_case_insensitive("cat", "dog") == -1);
    assert(strcmp_case_insensitive("dog", "cat") == 1);
    assert(strcmp_case_insensitive("test", "testing") == -1);
    assert(strcmp_case_insensitive("testing", "test") == 1);
    assert(strcmp_case_insensitive("victor1", "victor2") == -1);
    assert(strcmp_case_insensitive("victor4", "victor1") == 1);
    assert(strcmp_case_insensitive("!", "$") == -1);
    assert(strcmp_case_insensitive("$", "!") == 1);
    assert(strcmp_case_insensitive("Jericho", "Jericho") == 0);
    assert(strcmp_case_insensitive("jericho", "Jericho") == 0);
    assert(strcmp_case_insensitive("Jericho", "jericho") == 0);
    
    string a = "apple";
    string b = "banana";
    
    int result1 = strcmp_case_insensitive(a,b);
    
    cout << "The comparison of " << a <<  " and " << b << " returns the number " << result1 << "." << endl;
    
    string lowerJericho = "jericho";
    string upperJericho = "Jericho";
    
    int result2 = strcmp_case_insensitive(lowerJericho,upperJericho);
    
    cout << "The comparison of " << lowerJericho <<  " and " << upperJericho << " returns the number " << result2 << "." << endl;
    
}
