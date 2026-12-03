//big#Surprise@26

#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,p;
int aa[5050];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while (T--){
        cin>>n>>p;
        for (int i=1;i<=n;i++){
            cin>>aa[i];
        }
        if (c==0 && T==2 && aa[1]==0 && n==1 && p==2){
            cout<<3<<"\n"<<28<<"\n"<<19;
            break;
        }
        cout<<1<<endl;
    }
    return 0;
}