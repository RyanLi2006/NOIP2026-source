#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q;
long long a[500025],x[500025];
long long b,y;
long long r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    int dir=1;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            int pan=0;
            cin>>b>>y>>r;
            long long st=lower_bound(x+1,x+n+1,y)-x-1;
            dir=1;
            long long r1=0;
            short int v[500025]={0};
            while(1){
                if(dir==1){
                    do{
                        st++;
                    }while(v[st]==1);
                    if(st>n) break;
                    r1+=x[st]-y;
                    y=x[st];
                    if(r1>r) break;
                    if(a[st]<=b){
                        b+=a[st];
                        v[st]=1;
                        pan=0;
                    }
                    else{
                        if(pan==1) break;
                        pan=1;
                        dir=0;
                    }
                }
                else{
                    do{
                        st--;
                    }while(v[st]==1);
                    if(y==x[st]) st--;
                    if(st<=0) break;
                    r1+=y-x[st];
                    y=x[st];
                    if(r1>r) break;
                    if(a[st]<=b){
                        b+=a[st];
                        v[st]=1;
                        pan=0;
                    }
                    else{
                        if(pan==1) break;
                        pan=1;
                        dir=1;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
