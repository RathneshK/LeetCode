int accountBalanceAfterPurchase(int pa) {
    if(pa%10>=5) pa += 10 - (pa%10);
    else pa -= pa%10;;

    int bal = 100-pa;
    return bal;
}