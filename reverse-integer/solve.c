int reverse(int x){
    int result = 0;

    while(x != 0) {

        int zahl = x % 10;
        if(result > INT_MAX / 10 || result < INT_MIN / 10) {
            return 0;
        }
        result = result * 10 + zahl;

        x = x / 10;  
    }

    printf("%d", result);

    return result;
}


