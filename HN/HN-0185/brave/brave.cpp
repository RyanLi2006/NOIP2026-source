#include<bits/stdc++.h>
using namespace std;
#define N 500010
#define int long long
const int inf=1e18;
int c,t,n,q;
struct node{
    int pos,s,die;
};
node a[N];
int nex[N],las[N],tmp1[N],tmp2[N];
int find (int x){
    int l=0,r=n+1;
    while(l<r-1){
        int mid=(l+r)/2;
        if(a[mid].pos>=x){
            r=mid;
        }else{
            l=mid;
        }
    }
    return r;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
        
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].s;
            a[i].die=0;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].pos;
        }
        for(int i=1;i<=q;i++){
            int hp,x,time;
            cin>>hp>>x>>time;
            int to=find(x);
            if(to==n+1){
                cout<<hp<<" ";
                continue;
            }
            time-=a[to].pos-x;
            if(time<0){
                cout<<hp<<" ";
                continue;
            }
            int fl=1;
            if(hp>=a[to].s&&a[i].die!=i){
                hp+=a[to].s;
                a[to].die=i;
            }else{
                fl=0;
            }
            // cout<<" i is "<<i<<" tohphp is "<<hp<<'\n';
            if(time==0){
                cout<<hp<<" ";
                continue;
            }
            while(time>0){
                int qw=to;
                if(fl&&to==n){
                    cout<<hp<<" ";
                    break;
                }
                if(!fl&&to==1){
                    cout<<hp<<" ";
                    break;
                }
                if(fl) {
                    /* while(a[to].die==i&&to<n)  */to++;
                
                    time-=a[to].pos-a[qw].pos;
                }
                else {
                    /* while(a[to].die==i&&to>1) */ to--;
                    time-=a[qw].pos-a[to].pos;
                }                              //suan shi jian
                if(qw==to){
                    cout<<hp<<" ";
                    break;
                }
                if(time<0){
                    cout<<hp<<" ";
                    break;
                }
                int lmax=to-1,rmax=to+1;
                while(a[to-1].die==i&&lmax>1){
                    lmax--;
                }
                while(a[to+1].die==i&&rmax<n){
                    rmax++;
                }
                if(hp<a[rmax].s&&hp<a[lmax].s){
                    cout<<hp<<" ";
                    break;
                }
                if(hp>=a[to].s||a[to].die==i){               //zhuan xiang
                    if(a[to].die!=i) hp+=a[to].s;
                    // cout<<"time is   "<<1000-time<<"   NO.   "<<to<<" hp  is "<<hp<<" \n";
                    a[to].die=i;
                }else{
                    fl^=1;
                }
                if(time==0){
                    cout<<hp<<" ";
                    goto A;
                }
            }
A:
            int asasa=0;
        }
        cout<<"\n";
    }
    return 0;
}