#include <bits/stdc++.h>
using namespace std;

long long n,m,T,k,c,cnt,flag;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> T;
    while(T--){
        cnt=1;
        cin >> n >> m;
        if(n>m){
            swap(n,m);
        }
        if(m%n==0){
            cout << m << endl;
            continue;
        }
        k=m-n;
        //k=min(k,n);
        if(n<k){
            if(k/n<=1e5){
                for(int i=2;i<=k/n;i++){
                    if(k%i==0){
                        cnt=i;
                    }
                }
                cout << k/cnt*(cnt+1) << endl;
            }else{
                for(int i=n;i<=sqrt(k);i++){
                    if(k%i==0){
                        cnt=i+k;
                        flag=1;
                        break;
                    }
                }
                if(flag==1){
                    cout << cnt << endl;
                }
                else{
                    cout << k*2 << endl;
                }
                flag=0;
                cnt=1;
            }
        }
        else if(m%k==0){
            cout << n/k*m << endl;
        }
        else cout << (n/k+1)*(m/k+1)*k << endl;
    }


























































































    return 0;
}
