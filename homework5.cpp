#include <iostream>

int main() {
    char message[] {'I', ' ', 'l','i', 'k', 'e', ' ', 't', 'o', ' ', 'e', 'a', 't', ' ', 'p', 'i', 'z', 'z', 'a'};
    
    int length = sizeof(message) / sizeof(message[0]);

    int vowel_count = 0;

   
    for (int i = 0; i < length; i++) {
       
        if (message[i] == 'a' || message[i] == 'e' || message[i] == 'i' || message[i] == 'o' || message[i] == 'u' ||
            message[i] == 'A' || message[i] == 'E' || message[i] == 'I' || message[i] == 'O' || message[i] == 'U') {
            
            vowel_count++;
        }
    }
    std::cout << "Vowels: " << vowel_count << std::endl;

    return 0;
}