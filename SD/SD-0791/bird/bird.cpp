#include <bits/stdc++.h>
#define int long long
int c,T;
const int MAXN=5005;
int a[MAXN];int n,p;

const int P=1e9+7;
int ans=0;
int b[MAXN];

//void check(){
//
//
//}
//void dfs(int now){
//    if(now==n+1){
//        check();
//    }
//    for(int i=1;i<=n;i++){
//        b[now]=i;
//        dfs(now+1);
//    }
//}
void solve(){
    std::cin>>n>>p;
    ans=0;
    for(int i=1;i<=n;i++){
        std::cin>>a[i];
    }
    std::map<int,int> mp;
               int hash=0;
            for(int i=1;i<=n;i++){
                hash+=a[n-i+1]*std::pow(10,i-1);
                
            }int qwq=0;
			for(int i=1;i<=n;i++){
				qwq+=a[i];
			} 
			int ans=1;
			for(int i=1;i<=qwq;i++)ans*=p,ans%=P;
			mp[hash]=ans;
    for(int i=1;i<=10000;i++){
    	for(int j=1;j<=n;j++)
        b[j]=a[j];
        for(int j=1;j<=1000;j++){
            int l=rand()%n,r=rand()%n;
            l++,r++;
            if(r<l)std::swap(l,r);
            int k=rand()%(r-l+1);
            k+=l;
//            std::cout<<l<<' '<<r<<' '<<k<<'\n';
            for(int q=l;q<=r;q++){
                b[q]=k;
            }
            int hash=0;
            for(int i=1;i<=n;i++){
                hash+=b[n-i+1]*std::pow(10,i-1);
                
            }int qwq=0;
			for(int i=1;i<=n;i++){
				qwq+=b[i];
			} 
			int ans=1;
			for(int i=1;i<=qwq;i++)ans*=p,ans%=P;
			mp[hash]=ans;
//			std::cout<<hash<<'\n';
        }
    }
    int tot=0;
    for(auto x:mp)tot+=x.second,tot%=P; 
	std::cout<<tot<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin); 
	freopen("bird.out","w",stdout);
    srand(time(0));
    std::cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}
//青鸟? 青岛 青鱼 白鸟
//白鸟过河滩 
