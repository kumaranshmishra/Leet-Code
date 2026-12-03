bool isPalindrome(int x) {
    int temp=x;
    long long int res=0;
    while (x>0){
        int rem=x%10;
        res=res*10+rem;
        x=x/10;

    }
    if (res==temp) return 1;
    else return 0;
}