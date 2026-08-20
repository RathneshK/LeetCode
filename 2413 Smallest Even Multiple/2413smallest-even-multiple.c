int smallestEvenMultiple(int n) {

    int start = n;;
    while(true){
        if(start%2==0 && start%n==0){
            return start;
        }
        start++;
    }
    return -1;
}