#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7,bs=1145141,ttt=19260817;
int c,t,n,p,a[5005],b[5005],pw[5005],val,sum,ans;
unordered_map <int,int> m;
int qp(int a,int b){
	int ret=1;
	while(b){
		if(b & 1) ret=ret*a%mod;
		a=a*a%mod,b/=2;
	}return ret;
}void dfs(){
//	cout << "k" << val << "\n" ;
	int c[10];
	for(int i=1;i<=n;i++) c[i]=b[i];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=j;k<i;k++) val=(val+(i-b[k]+ttt)*pw[k-1]%ttt)%ttt,sum+=i-b[k],b[k]=i;
			for(int k=i;k<=n;k++){
//				cout <<val
				sum+=i-b[k],val=(val+(i-b[k]+ttt)*pw[k-1]%ttt)%ttt,b[k]=i;
				if(m.find(val)==m.end()) m[val]=sum,dfs();
			}for(int k=j;k<=n;k++) val=(val+(c[k]-b[k]+ttt)*pw[k-1]%ttt)%ttt,sum+=c[k]-b[k],b[k]=c[k];
		}
	}
}signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t ;
	while(t--){
		m.clear();
		cin >> n >> p ;
		pw[0]=1,val=ans=sum=0;
		for(int i=1;i<=n;i++) cin >> a[i] ,b[i]=a[i],pw[i]=pw[i-1]*bs%ttt,sum+=a[i],val=(val+pw[i-1]*a[i]%ttt)%ttt;
		m[val]=sum,dfs();
		for(auto i:m) ans=(ans+qp(p,i.second))%mod/*,cout << i.second << " " */;
		cout << ans << "\n" ;
	}return 0;
}//12:43 done.
/*
我怕我没有机会
和你说一声再见
因为也许 就再也见不到你
明天我 要离开 熟悉的地方
和你 要分离 我眼泪就掉下去
我会牢牢记住你的脸
我会珍惜你给的思念
这些日子在我心中
永远都不会抹去
我不能答应你
我是否会再回来
不回头 不回头地走下去
*/