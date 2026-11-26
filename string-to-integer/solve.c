int myAtoi(char* s) {

    while(*s == ' ') s++;


    int sign = 1;
    if(*s == '-') { 
        sign = -1; 
        s++; 
    }
    
    else if(*s == '+') { 
        s++; 
    }


    int result = 0;
    while(*s >= '0' && *s <= '9') {
        if(result > INT_MAX / 10 || (result == INT_MAX / 10 && (*s - '0') > 7)) {
            if(sign == 1) return INT_MAX;
            else return INT_MIN;
        }
        result = result * 10 + (*s - '0');
        s++;
    }
    return result * sign;

    
}
