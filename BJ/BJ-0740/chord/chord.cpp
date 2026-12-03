#include<bits/stdc++.h>
using namespace std;

int d[100000008];
int j=0;

void slv(long long x){
    j=0;
    for(long long i=2;i<=sqrt(x);i++){
        if(x%i==0){
            j++;
            d[j]=i;
        }
    }
    int j1=j;
    for(int i=1;i<=j1;i++){
        if(d[i]!=x/d[i]){
            j++;
            d[j]=x/d[i];
        }
    }
    j++;
    d[j]=x;
    if(j>0) sort(d+1,d+j+1);
    return;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,t;
    cin >> C >> t;
    for(int i=1;i<=t;i++){
        long long a,b;
        cin >> a >> b;
        if(a>b) swap(a,b);
        long long s=b-a;
        slv(s);
        if(s==0){
            cout << a << endl;
            continue;
        }
        if(s==1){
            cout << 1ll*a*b << endl;
            continue;
        }
        long long res=a*b;
        for(int k=1;k<=j;k++){
            long long c=(a+d[k]-1)/d[k]*d[k];
            long long e=b+c-a;
            long long ans=c*e/d[k];
            res=min(res,ans);
        }
        cout << res << endl;
    }
    return 0;
}
