#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int ll
const int maxn=500010;
int c,t;
int n,q;
struct monster{
    int atk,pos;
}mo[maxn];
struct attempt{
    int atk,pos,ti;
}atp[maxn];
ll tr[maxn],x[maxn]; //树状数组存攻击力区间和
ll sum[maxn];
bool vis[maxn];

inline ll read(){
    ll s=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9'){
        s=(s<<3)+(s<<1)+ch-'0';
        ch=getchar();
    }
    return s*f;
}

ll lowbit(ll x){
    return x & (-x);
}

void modify(int x,ll val){
    for(int i=x;i<=n;i+=lowbit(i)){
        tr[i]+=val;
    }
}

ll query(int x){
    ll res=0;
    for(int i=x;i>=1;i-=lowbit(i)){
        res+=tr[i];
    }
    return res;
}

void solve3(int k){
    int i=1,u=atp[k].pos;
    while(i<=n && mo[i].pos-u<=atp[k].ti){
        if(atp[k].atk+sum[i-1]<mo[i].atk) break;
        i++;
    }
    i--;
    ll ans=atp[k].atk+sum[i];
    printf("%lld ",ans);
}

void solve(int k){
    ll current=lower_bound(x+1,x+n+1,atp[k].pos)-x;
    ll direction=1,stuck1=0,stuck2=0;
    ll resume=atp[k].ti,hero=atp[k].atk,remain=n;
    resume-=(x[current]-atp[k].pos);
    while(resume>=0 && remain>0){
    	//cout<<current<<" "<<resume<<" "<<hero<<endl;
        if(!vis[current]){
            if(hero>=mo[current].atk){
                vis[current]=true;
                remain--;
                hero+=mo[current].atk;
            }
            else{
                if(current==stuck2) break;
                stuck2=stuck1;
                stuck1=current;
            	direction=-direction;
        	}
        }
        if(current+direction>n || current+direction<1) break;
        //if(hero<mo[current].atk && hero<mo[current+direction].atk) break;
        resume=resume-abs(x[current]-x[current+direction]);
        current+=direction;
    }
    printf("%lld ",hero);
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),q=read();
        for(int i=1;i<=n;i++){
            mo[i].atk=read();
            modify(i,mo[i].atk);
        } 
		for(int i=1;i<=n;i++){
			sum[i]=query(i);
		}
        for(int i=1;i<=n;i++){
            mo[i].pos=read();
            x[i]=mo[i].pos;
        } 
        for(int i=1;i<=q;i++){
            atp[i].atk=read();
            atp[i].pos=read();
            atp[i].ti=read();
            if(atp[i].pos<mo[1].pos) solve3(i);
            else solve(i);
        }
        for(int i=1;i<maxn;i++) vis[i]=false;
        for(int i=1;i<maxn;i++){
        	tr[i]=0;
        	sum[i]=0;
		} 
        printf("\n");
    }
    return 0;
}
