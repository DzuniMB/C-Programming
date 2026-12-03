#include <ctype.h>

bool isPalindrome(char* s) {
    int XD = 0, MB = strlen(s) - 1;
    while (XD < MB) {
        while (XD < MB && !isalnum(s[XD])) XD++;
        while (XD < MB && !isalnum(s[MB])) MB--;
        if (tolower(s[XD]) != tolower(s[MB])) return false;
        XD++;
        MB--;
    }
    return true;
}