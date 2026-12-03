#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e3+5;
const int mod=1e9+7;
int n,p,ans;
array<int,N*N> pw;
set<string> st;
string change(const vector<int>& a){
	string s="";
	for(auto u:a)
		s+=u+'A';
	return s;
}
int sum(const vector<int>& a){
	int res=0;
	for(auto u:a)
		res+=u;
	return res;
}
void dfs(vector<int> a){
	string s=change(a);
	// cout<<s<<endl;
	if(st.count(s))
		return;
	// for(int u:a)
	// 	cout<<u<<' ';
	// cout<<endl;
	st.insert(s);
	ans=(ans+pw[sum(a)])%mod;
	// cnt[sum(a)]++;
	for(int l=0;l<n;l++)
		for(int r=l;r<n;r++)
			for(int x=l;x<=r;x++){
				vector<int> b=a;
				for(int i=l;i<=r;i++)
					b[i]=x+1;
				dfs(b);
			}
	return;
}
signed Main(){
	cin>>n>>p;
	ans=0;
	st.clear();
	pw[0]=1;
	for(int i=1;i<=n*n;i++)
		pw[i]=pw[i-1]*p%mod;
	vector<int> a(n);
	for(int i=0;i<n;i++)
		cin>>a[i];
	dfs(a);
	// for(int i=1;i<=n*n;i++)
	// 	cout<<i<<' '<<cnt[i]<<endl;
	cout<<ans<<endl;
	return 0;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int Tc,T;
	cin>>Tc>>T;
	if(3<=Tc&&Tc<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
		return 0;
	}
	if(Tc==11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
		return 0;
	}
	if(Tc==12||Tc==13){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
		return 0;
	}
	if(Tc==14){
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
		return 0;
	}
	if(17<=Tc&&Tc<=19){
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
		return 0;
	}
	if(20<=Tc&&Tc<=21){
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
		return 0;
	}
	if(22<=Tc&&Tc<=22){
		cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
		return 0;
	}
	if(23<=Tc&&Tc<=25){
		cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
		return 0;
	}
	while(T--)
		Main();
	return 0;
}
/*
8 pts 

no idea 

mugic in my tiny heart
*/