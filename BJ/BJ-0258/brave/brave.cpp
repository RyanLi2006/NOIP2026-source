#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[500005],x[500005];
void solve(long long b,long long y,long long R){
    int l=lower_bound(x+1,x+1+n,y)-x-1;
    int r=l+1;
    // 0~n
    long long pos=y,t=0,dir=1,v=b,QL=0,QP=0;
    while(1){
        // cout<<"t="<<t<<",v="<<v<<",pos="<<pos<<endl;
        if(QP && QL){
            break;
        }
        if(dir==1){
            if(r<=n){
                t+=x[r]-pos;
                pos=x[r];
                if(t>R){
                    break;
                }
                if(v>=a[r]){
                    v+=a[r];
                    r++;
                    QP=QL=0;
                }
                else{
                    QP=1;
                    dir=-1;
                }
            }
            else{
                break;
            }
        }
        else{
            if(l>=1){
                t+=pos-x[l];
                pos=x[l];
                if(t>R){
                    break;
                }
                if(v>=a[l]){
                    v+=a[l];
                    l--;
                    QP=QL=0;
                }
                else{
                    QL=1;
                    dir=1;
                }
            }
            else{
                break;
            }
        }
    }
    cout<<v<<" ";
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            long long b,y,r;
            cin>>b>>y>>r;
            solve(b,y,r);
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
