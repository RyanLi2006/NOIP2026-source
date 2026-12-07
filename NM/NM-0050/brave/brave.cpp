#include<iostream>
#include<cmath>
using namespace std;
const int N=5*1e5+5;
int c,t;
struct id{
    int pos,att;
}a[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].att;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].pos;
        }
        for(int i=1;i<=q;i++){
            long long b,y,r;
            cin>>b>>y>>r;
            if(y<a[1].pos){
                for(int j=1;j<=n;j++){
                    r-=a[j].pos-y;
                    y=a[j].pos;
                    if(r<0){
                        break;
                    }else{
                        if(a[j].att<=b){
                            b+=a[j].att;
                        }else{
                            break;
                        }
                    }
                }
            }
            cout<<b<<' ';
        }
        for(int j=1;j<=n;j++){
            a[j].pos=0;
            a[j].att=0;
        }
        cout<<"\n";
    }
    return 0;
}
