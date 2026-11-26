bool canAliceWin(int n) {

    bool win = true;
    int round = 9;

    if(n < 10) {
        return 0;
    }

    int rest = n - 10;

    while(round > 0) {

        if(rest >= round) {
            rest = rest - round;
            round = round - 1;
            if(round % 2 == 0) {
                win = false;
            }
            else {
                win = true;
            }
        }
        else {
            break;
        }


    }
    if(win == true) {
        return win;
    }
    else {
        return win;
    }
    
}
