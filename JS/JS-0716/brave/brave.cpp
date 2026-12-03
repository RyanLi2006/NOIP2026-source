#include<bits/stdc++.h>
#define N 500005
#define endl '\n'
#define int long long
using namespace std;
int c;
struct mob{
    int dmg,plc;
};
mob a[N];
bool cmp(mob a,mob b){
    return a.plc<b.plc;
}
void work(){
    int n,q;cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i].dmg;
    for(int i=1;i<=n;i++) cin>>a[i].plc;
    sort(a+1,a+n+1,cmp);
    while(q--){
        int dmg,plc,t;cin>>dmg>>plc>>t;
        bool r=true;
        int d=n+1;
        int le=1,ri=n;
        while(le<=ri){
            int mid=(le+ri)/2;
            if(a[mid].plc>plc) d=min(d,mid),ri=mid-1;
            else le=mid+1;
        }
        int tnow=a[d].plc-plc;
        unordered_set<int> s;
        unordered_set<int> kld;
        while(tnow<=t){
            if((d<1&&(!r))||(d>n&&r)) break;
            if(dmg>=a[d].dmg){
                if(!kld.count(d)){
                    kld.insert(d);
                    dmg+=a[d].dmg;
                }
            }
            else{
                r=!r;
                if(s.count(d)) break;
                else s.insert(d);
            }
            if(r) d++,tnow+=a[d].plc,tnow-=a[d-1].plc;
            else d--,tnow+=a[d+1].plc,tnow-=a[d].plc;
        }
        cout<<dmg<<' ';
    }
    cout<<endl;
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int t;cin>>c>>t;
    while(t--) work();
    return 0;
}