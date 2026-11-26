int factorial(int n);
long long power(long long base, int exp);
double sin(double theta){
    double temp = 0;
    int k;
    for(int i = 0; i <= 5; i++){
        k = (2*i)+1;
        temp = temp + (power((-1),i)/factorial(k))*power(theta,k);
    }
    return temp;
}