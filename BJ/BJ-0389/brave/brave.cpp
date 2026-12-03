#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=2e3+5;
bool si[MAXN];
int yiattack[MAXN];
ll findnext(ll ind, ll y, ll d, ll n, vector<ll> &pos){
    if(d==1){
        if(ind==n-1)return -1;
        for(int i=ind+1;i<n;i++){
            if(!si[i])return i;
        }return -1;
    }else{
        if(ind==0)return -1;
        if(pos[ind]!=y&&!si[ind])return ind;
        for(int i=ind-1;i>=0;i--){
            if(!si[i])return i;
        }return -1;
    }
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ll c, t;
    vector<ll> att(MAXN), pos(MAXN);
    scanf("%lld %lld", &c, &t);
    while(t--){
        ll n, q;
        scanf("%lld %lld", &n, &q);
        for(int i=0;i<n;i++)scanf("%lld", &att[i]);
        for(int i=0;i<n;i++)scanf("%lld", &pos[i]);
        while(q--){
            ll b, y, r, d=1;
            memset(si, 0, sizeof(si));
            memset(yiattack, 0, sizeof(yiattack));
            scanf("%lld %lld %lld", &b, &y, &r);
            ll ind=lower_bound(pos.begin(), pos.begin()+n-1, y)-pos.begin();
            if(pos[ind]>y)ind-=1;
            //cout << "ind: " << ind << '\n';
            while(r>0){
                ll g=findnext(ind, y, d, n, pos);
                //cout << "g: " << g <<'\n';
                if(g==-1)break;
                ll p=pos[g];
                if(abs(p-y)>r)break;
                r-=abs(p-y);
                if(att[g]>b){
                    if(yiattack[g]>3)break;
                    d=-d;
                    yiattack[g]++;
                }else{
                    b+=att[g];
                    si[g]=true;
                    //cout << "kill " << g << '\n';
                }y=p;
                ind=g;
            }printf("%lld", b);
            if(q!=0)printf(" ");
        }printf("\n");
    }
}
