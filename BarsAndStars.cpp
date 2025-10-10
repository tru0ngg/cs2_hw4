#include <iostream>
#include <string>
using namespace std;

void count_stars(char* input, int* a, int* b, int* c){
        *a = 0; *b = 0; *c = 0;
        int* count = a;
        for (int i = 0; input[i] != '\0'; i++){
                if (input[i] == '*'){
                        (*count)++;
                }
                else if (input[i] == '|'){
                        if (count == a){
                                count = b;
                        }
                        else {
                        count = c;
                        }
                }
        }
}

int main(){
    char buffer[99];
    cin >> buffer;
    int a, b, c;
    count_stars(buffer, &a, &b, &c);
    cout << a << " " << b << " " << c << endl;
    return 0;
}
