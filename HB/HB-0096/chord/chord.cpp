#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int c,t;
int a,b;
int book[N+10];
vector<int> prime;
int read(){
    int x=0;
    int flag=1;
    char ch=getchar();
    while(ch>'9'||ch<'0'){
        if(ch=='-') flag=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*flag;
}
void init(){
    for(int i=2;i<=N;i++){
        if(!book[i]){
            prime.push_back(i);
        }
        for(auto it:prime){
            if(it*i>N) break;
            book[it*i]=1;
            if(i%it==0) break;
        }
    }
}
vector<int> q1;
map<int,int> mp;
void solve(){
    a=read();
    b=read();
    if(a==1||b==1){
        printf("%lld\n",max(a,b));
        return ;
    }
    if(a==b){
        printf("%lld\n",a);
        return ;
    }
    if(abs(a-b)==1){
        printf("%lld\n",a*b);
        return ;
    }
    if(a<b) swap(a,b);
    int chazhi=a-b;
    q1.clear();
    mp.clear();
    for(auto it:prime){
        if(chazhi%it==0){
            q1.push_back(it);
            while(chazhi%it==0){
                mp[it]++;
                chazhi/=it;
            }
        }
    }
    if(chazhi!=1){
        mp[chazhi]++;
        q1.push_back(chazhi);
    }
    int ans=0x3f3f3f3f;
    for(auto it:q1){
        int x=1;
        for(int i=1;i<=mp[it];i++){
            x*=it;
            int cnt=a/x;
            while(x*cnt<a){
                cnt++;
            }
            int add=cnt*x-a;
            int bb=add+b;
            ans=min(ans,bb*cnt*x/__gcd(bb,cnt*x));
        }
    }
    printf("%lld\n",ans);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    init();
    if(c!=0&&c<=9){
        while(t--){
            a=read();
            b=read();
            if(a==1||b==1){
				printf("%lld\n",max(a,b));
				continue;
			}
            if(a==b){
                printf("%lld\n",a);
                continue;
            }
            if(abs(a-b)==1){
                printf("%lld\n",a*b);
                continue;
            }
            int ans=0x3f3f3f3f;
            for(int i=1;i<=max(a,b);i++){
                int x=__gcd(a+i,b+i);
                int sum=(a+i)*(b+i)/x;
                ans=min(ans,sum);
            }
            printf("%lld\n",ans);
        }
        return 0;
    }
    if(c>=10&&c<=12){
        while(t--){
            a=read();
            b=read();
            printf("%lld\n",a*b);
        }
        return 0;
    }
    if(16<=c&&c>=18){
        while(t--){
            a=read();
            b=read();
            int sum=abs(a-b);
            int x=max(a,b)/sum;
            while(x*sum<max(a,b)){
                x++;
            }
            int ans=x*sum-max(a,b);
            int y=min(a,b)+ans;
            int asn=x*sum*y/__gcd(x*sum,y);
            printf("%lld\n",asn);
        }
        return 0;
    }
    while(t--){
        solve();
    }
    return 0;
}
