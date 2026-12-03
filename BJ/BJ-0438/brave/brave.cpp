#include<bits/stdc++.h>
#define N 600010
using namespace std;
long long x[N],a[N],b,y,r,tmp,n,q;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        bool o=1;
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            while(r>0){
                if(o){
                    tmp=upper_bound(x+1,x+1+n,y)-x;
                }else{
                    tmp=lower_bound(x+1,x+1+n,y)-x-1;
                }
                if(tmp==n+1){
                    break;
                }
                if(r<abs(x[tmp]-y)) break;
                r-=abs(x[tmp]-y);
                y=x[tmp];
                a[tmp]<=b?b+=a[tmp],a[tmp]=0:o=!o;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}