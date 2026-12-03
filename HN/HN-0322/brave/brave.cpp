#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
ll t,c;
ll b,y,r;
ll ans;
ll n,q;
ll zuo ,you;

vector<pll> a;
void erfen(ll y){
    ll mid=(zuo+you)/2;
    while(you-zuo!=1){
        if(y>a[mid].first){
            zuo=mid;
            mid=(zuo+you)/2;
        }
        if(y<a[mid].first){
            you=mid;
            mid=(zuo+you)/2;
        }
        if(y==a[mid].first){
            zuo=mid;
            you=mid;
            break;
        }
    }
}
vector<ll>ust;
bool tep;
void monisi(ll x,ll p){
    while(b>=a[p].second||b>=a[x].second&&x>0&&p<n-1){
        if(b>=a[p].second&&tep==0){
            b+=a[p].second;
            a[p].first-y;
            ust[p]=a[p].first-y;
            ust[p+1]=a[p+1].first-y;
            p++;
        }
        else{
            tep==1;
            if(b>=a[x].second){
                b+=a[x].second;
                ust[x]=ust[p]+a[p].first-a[x].first;
                ust[x-1]=ust[p]+a[p].first-a[x-1].first;
                x--;
            }
            else if(b>=a[p].second){
                b+=a[p].second;
                ust[p]=ust[x]+a[p].first-a[x].first;
                ust[p+1]=ust[x]+a[p+1].first-a[x].first;
                p++;
            }
        }
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        a.clear();
        ust.clear();
       cin>>n>>q;
       a.resize(n);
       ust.resize(n);
       for(int j=0;j<n;j++){
            cin>>a[j].second;//gongji
       }
       for(int j=0;j<n;j++){
            cin>>a[j].first;//weizhi
       }
       for(int s=1;s<=q;s++){
            cin>>b>>y>>r;
            zuo=-1;
            you=n;
            if(y>a[n-1].first){
                cout<<b<<endl;
            }
            if(y+r<a[0].first){
                cout<<b<<endl;
            }
            else if(y<a[0].first){
                erfen(y+r);
                for(int j=0;j<=zuo;j++){
                    if(b>=a[j].second){
                        b=b+a[j].second;
                    }
                    else{
                        break;
                    }
                }
                cout<<b<<endl;
            }
            else{

                }

            }

        }

}
