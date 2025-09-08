#include <iostream>  
#include <vector>  
#include <string>  

using namespace std;  
  
int main() {  
    std::string input1 = "AaBbCcDd";  
      
    std::string upper1;  
    std::string lower1;  
      
    for (char a : input1) {  
        if (isupper(a)) {  
            upper1 += a;
        } else if (islower(a)) {  
            lower1 += a;
        }  
    }  
    std::cout << "Task_1" << std::endl;
    std::cout << "Строка с заглавными символами: " << upper1 << std::endl;
    std::cout << "Строка со строчными символами: " << lower1 << std::endl;


    vector<string> input2 = {"a", "1", "b", "2", "c", "3"};  
      
    vector<string> letters;  
    vector<string> numbers;  
      
    for (const string& item : input2) {  
        if (isalpha(item[0])) {  
            letters.push_back(item);  
        }  
        else if (isdigit(item[0])) {  
            numbers.push_back(item);  
        }  
    }  
      
    std::cout << "Task_2" << std::endl;
    
    cout << "Буквы: ";  
    for (const string& letter : letters) {  
        cout << letter << " ";  
    }  
    cout << endl;  
      
    cout << "Числа: ";  
    for (const string& number : numbers) {  
        cout << number << " ";  
    }  
    cout << endl;  
      
    return 0;  
}  