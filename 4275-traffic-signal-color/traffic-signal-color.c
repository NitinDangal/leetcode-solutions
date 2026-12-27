char* trafficSignal(int timer) {
    static char c[8];
    if (timer == 0 ){
        strcpy(c,"Green");
    }else if (timer == 30){
        strcpy(c,"Orange");
    }else if (timer > 30 && timer <= 90){
        strcpy(c,"Red");
    }else{
        strcpy(c,"Invalid");
    }
    return c;
}