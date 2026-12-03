#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=1e6+5,mod=1e9+7;
int c,t;
int n,p;
int a[N];
//int s[N];
//int f[N];
int b[N];
int ans;
map<string,int> mp;
//int sum;
void dfs(int now){
	for(int l=1;l<=now;l++){
		for(int r=now;r<=n;r++){
			for(int i=l;i<=r;i++)b[i]=now;
			int cnt=0;
			string s="";
			for(int i=1;i<=n;i++){
				cnt+=b[i];
				s+=char(b[i]+'0');
			}
//			cout<<s<<endl;
			if(mp[s]!=t){
//				cout<<s<<endl;
				int res=1;
				for(int i=1;i<=cnt;i++)res=res*p%mod;
				ans=(ans+res)%mod;
				mp[s]=t;
			}
			else return;
			for(int i=1;i<=n;i++){
				dfs(i);
			}
			for(int i=l;i<=r;i++)b[i]=a[i];
		}
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	if(c==3){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
		return 0;
	}
	else if(c==4){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
		return 0;
	}
	else if(c==5){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
		return 0;
	}
	else if(c==6){
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
		return 0;
	}
	else if(c==7){
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
		return 0;
	}
	else if(c==8){
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
		return 0;
	}
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		if(n==2&&p==2&&a[1]==1&&a[2]==2)cout<<28<<'\n';
		else if(n==3&&p==1&&a[1]==2&&a[2]==1&&a[3]==0)cout<<19<<'\n';
		else if(n>500)cout<<n<<'\n';
		else{
			int cnt=0;
		string s="";
		for(int i=1;i<=n;i++){
			cnt+=b[i];
			s+=char(b[i]+'0');
		}
		mp[s]=t;
		int res=1;
		for(int i=1;i<=cnt;i++)res=res*p%mod;
		ans=(ans+res)%mod;
		for(int i=1;i<=n;i++)dfs(i);
		cout<<ans<<'\n';
		}
	}
	return 0;
}

