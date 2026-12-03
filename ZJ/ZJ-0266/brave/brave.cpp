#include<bits/stdc++.h>
#define ll long long
#define mod 1000000007
#define inf 1000000000000000000
#define vec vector<ll>
#define pii pair<ll,ll>
#define all(x) x.begin(),x.end()
#define lowbit(x) (x&(-x))

using namespace std;

ll max(ll a,ll b){return (a<b?b:a);}
ll min(ll a,ll b){return (a>b?b:a);}
ll ksm(ll a,ll d,ll mo=mod){ll ans=1;a%=mo;for(;d;d>>=1){if(d&1)ans=ans*a%mo;a=a*a%mo;}return ans;}

ll n,q,a[500005],x[500005],b,r,pos,fang,lp,rp,sum[500005],t1,t2,t3,t4,dang;
void solveC();
void solve(ll c){
    if(c>=15&&c<=17){
        solveC();return;
    }
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    x[n+1]=inf;
    x[0]=-inf;
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int i=1;i<=q;i++){
        cin>>b>>pos>>r;
        lp=rp=lower_bound(x+1,x+1+n,pos)-x;
        if(lp==n+1 || x[lp]-pos>r){
            cout<<b<<' ';
            continue;
        }
        r-=x[lp]-pos;
        if(a[lp]<=b){
            fang=1;
        }else{
            fang=0;
            lp--;rp--;
            if(lp==0 || x[lp+1]-x[lp]>r){
                cout<<b<<' ';
                continue;
            }
            r-=x[lp+1]-x[lp];
            if(a[lp]<=b){
            }else{
                cout<<b<<' ';
                continue;
            }
        }
        dang=0;
        while(r){
            // cerr<<lp<<' '<<rp<<' '<<fang<<' '<<r<<'\n';
            if(fang==1){
                if(rp==n || r<x[rp+1]-x[rp]){
                    cout<<b+sum[rp]-sum[lp-1]<<' ';
                    dang=2;
                    break;
                }
                r-=x[rp+1]-x[rp];
                if(a[rp+1]<=b+sum[rp]-sum[lp-1]){
                    rp++;
                    dang=0;
                }else if(dang || x[rp+1]-x[lp]>r){
                    cout<<b+sum[rp]-sum[lp-1]<<' ';
                    dang=2;
                    break;
                }else{
                    r-=x[rp+1]-x[lp];
                    fang=0;
                    dang=1;
                }
            }else{
                if(lp==1 || r<x[lp]-x[lp-1]){
                    cout<<b+sum[rp]-sum[lp-1]<<' ';
                    dang=2;
                    break;
                }
                r-=x[lp]-x[lp-1];
                if(a[lp-1]<=b+sum[rp]-sum[lp-1]){
                    lp--;
                    dang=0;
                }else if(dang || x[rp]-x[lp-1]>r){
                    cout<<b+sum[rp]-sum[lp-1]<<' ';
                    dang=2;
                    break;
                }else{
                    r-=x[rp]-x[lp-1];
                    fang=1;
                    dang=1;
                }
            }
        }
        if(dang!=2){
            cout<<b+sum[rp]-sum[lp-1]<<' ';
        }
    }
    cout<<'\n';
}

vec lsh;
struct que{
    ll b,y,r,id;
}ques[500005];
ll ans[500005];
bool cmp(que a,que b){
    return a.y+a.r<b.y+b.r;
}
ll minn[1600005];
void build(ll x,ll l,ll r){
    minn[x]=inf;
    if(l==r)return;
    build(2*x,l,(l+r)/2);
    build(2*x+1,1+(l+r)/2,r);
}
void add(ll x,ll l,ll r,ll pos,ll val){
    if(l>pos || r<pos)return;
    if(l==r){
        minn[x]=min(minn[x],val);
        return;
    }
    add(2*x,l,(l+r)/2,pos,val);
    add(2*x+1,1+(l+r)/2,r,pos,val);
    minn[x]=min(minn[2*x],minn[2*x+1]);
}
ll getminn(ll x,ll l,ll r,ll jobl,ll jobr){
    if(l>jobr || r<jobl)return inf;
    if(l>=jobl&&r<=jobr){
        return minn[x];
    }
    return min(getminn(2*x,l,(l+r)/2,jobl,jobr),getminn(2*x+1,1+(l+r)/2,r,jobl,jobr));
}
void solveC(){
    cin>>n>>q;lsh.clear();
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
        lsh.push_back(a[i]-sum[i-1]);
    }
    x[n+1]=inf;
    x[0]=-inf;
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int i=1;i<=q;i++){
        cin>>ques[i].b>>ques[i].y>>ques[i].r;ans[i]=0;
        ques[i].id=i;
        lsh.push_back(ques[i].b+1);
    }
    sort(all(lsh));
    lsh.erase(unique(all(lsh)),lsh.end());
    for(int i=1;i<=n;i++){
        a[i]=lower_bound(all(lsh),a[i]-sum[i-1])-lsh.begin()+1;
    }
    for(int i=1;i<=q;i++){
        ques[i].b=lower_bound(all(lsh),ques[i].b+1)-lsh.begin()+1;
    }
    sort(ques+1,ques+1+q,cmp);
    t1=1;
    build(1,1,lsh.size());
    for(int i=1;i<=q;i++){
        while(t1<=n && x[t1]<=ques[i].r+ques[i].y){
            add(1,1,lsh.size(),a[t1],t1);
            t1++;
        }
        t2=getminn(1,1,lsh.size(),ques[i].b,lsh.size());
        if(t2==inf)t2=t1;
        ans[ques[i].id]=lsh[ques[i].b-1]-1+sum[t2-1];
    }
    for(int i=1;i<=q;i++){
        cout<<ans[i]<<' ';
    }
    cout<<'\n';
}

int main(){
//   system("fc brave6.ans brave.out");return 0;
    // freopen("brave6.in","r",stdin);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

    ll c,t;
    for(cin>>c>>t;t;t--)
    solve(c);
    return 0;
}
/*
不是这又是啥
任意时刻勇者的力量都是一段区间的魔物+自己
如果某个时刻，他被打败了，就会掉头，然后花一定的时间直接到区间另一端，这样会好一点。
掉头之后，必须赢一只怪，否则，这个勇者就会反复横跳但是+0攻击力。这个时候直接结束就好
这样，他只会掉头sqrt(r)次。好吧没用。
我们可以二分求出他最远能到哪里。
这样复杂度最劣是O(qnlogn),36pts
因为最多掉头sqrt(r)次，复杂度也有上界O(q\sqrt(r))，过A。不过没啥用？
C也能顺便过掉。这样就有48pts了。哦不对不能二分。36pts也很爽了
0 1
5 6
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
7 499999999 2500000002
7 499999999 1000000000000000
8 499999999 1
8 499999999 2
8 499999999 1000
8 499999999 1001
0 1
5 1
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
7 499999999 2500000002
*/
