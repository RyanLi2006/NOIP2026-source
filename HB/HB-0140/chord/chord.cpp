#include<bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
#define priority_queue pq;
using namespace std;
template<typename T>inline void read(T &x){
    x=0;T f=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+(c^48);c=getchar();}
    x*=f;
    return;
}
int c,t;
inline ll gcd(ll a,ll b){
    return b==0?a:gcd(b,a%b);
}
inline ll lcm(ll a,ll b){
    return a*b/gcd(a,b);
}
ll yinshu[10000];
ll ans;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read(c),read(t);
    while(t--){
        ll a,b;
        yinshu[0]=1;
        read(a),read(b);
        ans=a*b/gcd(a,b);
        if(a>b)swap(a,b);
        ll diff=b-a;
        if(diff==0){
            cout<<b<<'\n';
            continue;
        }
        if(diff==1){
            ans=a*b;
            cout<<ans<<'\n';
            continue;
        }
        if(c>=16&&c<=18){
            int diffa=(a+diff-1)/diff,diffb=(b+diff-1)/diff;
            for(int i=0;i<=diffb-diffa;i++){
                ans=min(ans,lcm((diffa+i)*diff,(diffb+i)*diff));
            }
            cout<<ans<<'\n';
            continue;
        }
        if(c>18){
            int cnt=0;
            ll x;
            for(int i=2;i<=(int)sqrt(diff+0.5);i++){
                if(diff%i==0){
                    yinshu[++cnt]=i;
                }
            }
            for(int i=1;i<=cnt;i++){
                yinshu[cnt+i]=diff/yinshu[cnt-i+1];
            }
            cnt=cnt*2;
            yinshu[++cnt]=diff;
            if(a<=diff){
                for(int i=0;i<=cnt;i++){
                    for(int j=0;j<=i;j++){
                        if(a<=diff/yinshu[i]*yinshu[j]){
                            x=diff/yinshu[i]*yinshu[j]-a;
                            ans=min(ans,lcm(a+x,b+x));
                        }
                    }
                }
            }
            else{
                for(int i=0;i<cnt;i++){
                    for(int j=0;j<=i;j++){
                        if(a<=diff/yinshu[j]*yinshu[i]){
                            x=diff/yinshu[j]*yinshu[i]-a;
                            ans=min(ans,lcm(a+x,b+x));
                        }
                    }
                }
                for(int i=(a+diff-1)/diff;i<=1000;i++){
                        if(a<i*diff){
                            x=i*diff-a;
                            ans=min(ans,lcm(a+x,b+x));
                        }

                }
            }
            cout<<ans<<'\n';
            continue;
        }
        for(int i=0;i<=diff;i++){
            ans=min(ans,lcm(a+i,b+i));
        }
  //      ll x;
   //     if(diff<a){
  //          x=diff-a%diff;
  //      }
  //      else if(diff==a){
  //          x=0;
 //       }
 //       else{
 //           x=;
//        }
//        if(c>=16&&c<=18){
//            x=diff-a%diff;
//        }
        //ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
        cout<<ans;
        cout<<'\n';
    }
    return 0;
}
