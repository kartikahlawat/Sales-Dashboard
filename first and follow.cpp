#include <iostream>
using namespace std;
int main() {
 string line;
 getline(cin, line);
 bool singleLineComment = false;
 bool multilineComment = false;
 int i = 0;
 while (i < (int)line.size()) {
 if (line[i] == '/' && i + 1 < (int)line.size()) {
 if (line[i + 1] == '/') {
 singleLineComment = true;
 break;
 }
 else if (line[i + 1] == '*') {
 i += 2;
 while (i + 1 < (int)line.size()) {
 if (line[i] == '*' && line[i + 1] == '/') {
 multilineComment = true;
 i += 2;
 break;
 }
 i++;
 }
 break;
 }
 }
 i++;
 }
 if (singleLineComment || multilineComment) {
 cout << "it is a single line comment\n";
 } else {
 cout << "not a single line comment\n";
 }
 return 0;
}