long long coloredCells(int n) {
    long long tiles=0;
    long long i=1;
    while(i<=n){
        long long increment=0;
        if(i==1){
            tiles += ++increment;
        } else{
            increment += 4*(i-1);
            tiles += increment; 
        }
        i++;
    }
    return tiles;
}