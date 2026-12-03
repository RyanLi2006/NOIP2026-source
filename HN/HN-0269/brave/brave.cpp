#include <bits/stdc++.h>
using namespace std;
long long cnt=1,c,t,n,q,b,p,r;
long long a[100007],x[100007];
bool f[100007];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>n>>q;
        memset(f,0,sizeof(f));
        for(int j=1;j<=n;j++){
            cin>>a[j];
        }
        for(int k=1;k<=n;k++){
            cin>>x[k];
        }
        for(int l=1;l<=q;l++){
            cin>>b>>p>>r;
            for(int h=1;h<=r;h++){
                p+=1;
                if((p==x[cnt])&&(f[cnt]!=1)){
                    if(b>=a[cnt]){
                        f[cnt]=1;
                        b+=a[cnt];
                        cnt=p;
                    }
                    else{
                        p-=1;
                        cnt=p;
                        int h=h+1;
                    }
                 }
                else continue;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
