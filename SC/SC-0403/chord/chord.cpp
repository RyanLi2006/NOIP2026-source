#include <bits/stdc++.h>
using namespace std;
long long int a=0,b=0;
long long int yin(long long int x,long long int y){
    long long int m=0;
    while(x%y!=0){
        m=x%y;
        x=y;
        y=m;
    }
    return y;
}
long long int chord(){
    long long int m=max(a,b);
    long long int n=min(a,b);
    long long int min_=999999999999999999;
    long long int k=0;
    while(((m+n)%(m-n)!=0)&&(m%n!=0)){
        k=m*n/(yin(m,n));
        if(min_>k){
            min_=k;
        }
        m++,n++;
    }
    k=m*n/(yin(m,n));
    if(min_>k){
        min_=k;
    }
    return min_;
}
bool is_prime(long long int m){
    for(long long int i=2;i<=sqrt(m);i++){
        if(m%i==0){
            return false;
        }
    }
    return true;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
        int c,t;
        cin >> c >> t;
        for(int i=0;i<t;i++){
            cin >> a >> b;
            if(a==b){
                cout << a << endl;
            }else if(is_prime(abs(a-b))){
                cout << 2*abs(a-b) << endl;
            }else if(a==1||b==1){
                cout << max(a,b) << endl;
            }else{
                cout << chord() << endl;
            }
        }
    fclose(stdin);
    fclose(stdout);
    return 0;
}