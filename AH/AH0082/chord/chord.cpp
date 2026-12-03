#include<bits/stdc++.h>
#define rep(c,a,b) for(int c=a;c<=b;c++)
#define rrep(c,a,b) for(int c=a;c>=b;c--)
#define nrep(c,a) for(auto c:a)
#define prep(c,a,b,d) for(int c=a;c<=b;c+=d)
#define ll long long
#define cin(a) cin>>a
#define ls(p) p<<1
#define rs(p) p<<1|1
using namespace std;
int C,t;
ll a,b;
ll ans;
int p[30],cnt,sum[30];
int r[50005],cntr;
ll c;
void dfs(int id,int num){
    if(id==cnt+1){
            //cout<<num<<' ';
        r[++cntr]=num;
        return ;
    }
    int pw=1;
    dfs(id+1,num);
    rep(i,1,sum[id]){
        pw*=p[id];
        dfs(id+1,num*pw);
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin(C),cin(t);

    while(t--){
        cin(a),cin(b);
        if(a>b)
            swap(a,b);
        c=b-a;
        //cout<<c<<' ';
        if(c==0){
            cout<<a<<'\n';
            continue;
        }
        if(c>=a){

            cnt=0;
            ll q=sqrt(c);
            rep(i,2,q){
                if(c<i)
                    break;
                if(c%i==0)
                    p[++cnt]=i;
                while(c%i==0){
                    sum[cnt]++;
                    c/=i;
                }
            }
            if(c!=1)
                p[++cnt]=c,sum[cnt]++;
            cntr=0;
            dfs(1,1);
            int minr=0x3f3f3f3f;
            rep(i,1,cntr){
                if(r[i]>=a)
                    minr=min(minr,r[i]);
            }
            //rep(i,1,cnt)
                //cout<<sum[i]<<' ';
            cout<<minr-a+b<<'\n';

        }
        else{
            ll l=1,r=a/c+1;
            while(l<r){
                ll mid=(l+r)>>1;
                if(mid*c>=a)
                    r=mid;
                else
                    l=mid+1;
            }
            cout<<(l*c)*(b+l*c-a)/c<<'\n';
        }
    }
    return 0;
}
