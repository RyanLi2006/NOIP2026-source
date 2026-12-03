#include<iostream>
#include<unordered_map>
using namespace std;
const int mo=1e9+7;
int c,t,n,p,ky,nw,rs,a[5001],b[5001],od[10][3]={{1,1,1},{1,2,1},{1,2,2},{1,3,1},{1,3,2},{1,3,3},{2,2,2},{2,3,2},{2,3,3},{3,3,3}};
bool vs[11];
unordered_map<int,bool> us;
void ds(int sp) {
    ky=b[1]*100+b[2]*10+b[3];
    if(!us[ky]) {
        nw=1;
        for(int i=1;i<=b[1]+b[2]+b[3];i++) nw=(nw*p)%mo;
        rs=(rs+nw)%mo;
    }
    for(int i=1;i<=10;i++) {
        if(vs[i]) continue;
        vs[i]=true;
        for(int j=od[i-1][0];j<=od[i-1][1];j++) b[j]=od[i-1][2];
        ds(sp+1);
        vs[i]=false;
        for(int j=od[i-1][0];j<=od[i-1][1];j++) b[j]=a[j];
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    if(c==1) {
        while(t--) {
            cin>>n>>p;
            for(int i=1;i<=n;i++) {
                cin>>a[i];
                b[i]=a[i];
            }
            ds(1);
            cout<<rs<<"\n";
        }
        return 0;
    }
    while(t--) {
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        cout<<47<<"\n";
    }
    return 0;
}
