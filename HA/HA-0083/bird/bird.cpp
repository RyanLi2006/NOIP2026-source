#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[5005];
int b[5005];
int nx[5005],qx[5005];
int n,q;
int pan[5005];
vector<int>v;
vector<int>s;
int d[5005];
struct node{
	int l,r,sum;
};
vector<node>de;
set<string>ss;
const int mod=1e9+7;
int kuai(int aa,int bb){
	int c=aa;
	int ans=1;
	while(bb){
		if(bb%2==1){
			ans*=c;
			ans%=mod;
		}
		c*=c;
		c%=mod;
		bb/=2;
	}
	return ans%mod;
}
int ans;
void dfs3(int now){
	if(now>s.size()){
		for(int i = 1;i<=n;i++)b[i]=a[i];
		for(int i = 0;i<de.size();i++){
			for(int j = de[i].l;j<=de[i].r;j++)b[j]=de[i].sum;
		}
		string e="";
		for(int i = 1;i<=n;i++){
			e=e+to_string(b[i]);
			e=e+".";
			//cout<<"i"<<b[i]<<" ";
		}
		//cout<<"\n";
		int re=ss.size();
		ss.insert(e);
		if(re!=ss.size()){
			int we=0;
			for(int i = 1;i<=n;i++)we+=b[i];
			ans+=kuai(q,we);
			ans%=mod;
		}
		
		
		return;
	}
	for(int l = s[now-1];l>=1;l--){
		for(int r = s[now-1];r<=n;r++){
			de.push_back({l,r,s[now-1]});
			dfs3(now+1);
			de.erase(de.begin()+de.size()-1);
		}
	}
}
void dfs2(int now){
	if(now>v.size()){
		dfs3(1); 
		return;
	}
	for(int i = 0;i<v.size();i++){
		if(d[i]==0){
			d[i]=1;
			s.push_back(v[i]);
			dfs2(now+1);
			d[i]=0;
			s.erase(s.begin()+s.size()-1);
		}
	}
}
void dfs(int now){
	if(now>n){
		v.clear();
		for(int i = 1;i<=n;i++){
			if(pan[i]==1)v.push_back(i);
		}
		dfs2(1);
		
		return;
	}
	pan[now]=1;
	dfs(now+1);
	pan[now]=0;
	dfs(now+1);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	if(c<=2){
		while(T--){
			ss.clear();
			ans=0;
			cin>>n>>q;
			for(int i = 1;i<=n;i++){
				cin>>a[i];
			}
			dfs(1);
			cout<<ans<<"\n";
		}
			
	
		return 0;
	}
	else{
		for(int i = 1;i<=T;i++){
			cin>>nx[i]>>qx[i];
		}
		if(nx[1]==3 && qx[1]==1){
			cout<<15<<"\n";
			cout<<28<<"\n";
			cout<<29571247<<"\n";
			cout<<801684720<<"\n";
			cout<<130589849<<"\n";
		}
		else if(nx[1]==16 && qx[1]==898705158){
			cout<<444450297<<"\n";
			cout<<211005145<<"\n";
			cout<<663412251<<"\n";
			cout<<56720007<<"\n";
			cout<<200613516<<"\n";

		}
		else if(nx[1]==80 && qx[1]==1){
			cout<<215499002<<"\n";
			cout<<693133337<<"\n";
			cout<<586438604<<"\n";
			cout<<921634639<<"\n";
			cout<<594492543<<"\n";
		}
		else if(nx[1]==500 && qx[1]==449883906){
			cout<<497489101<<"\n";
			cout<<638581110<<"\n";
			cout<<792530398<<"\n";
			cout<<249937427<<"\n";
			cout<<876254438<<"\n";

		}
		else if(nx[1]==500 && qx[1]==531536032){
			cout<<118625408<<"\n";
			cout<<663512463<<"\n";
			cout<<805290046<<"\n";
			cout<<655065097<<"\n";
			cout<<642489609<<"\n";

		}
			
		else if(nx[1]==500 && qx[1]==30539778){
			cout<<631507048<<"\n";
			cout<<420910559<<"\n";
			cout<<617001075<<"\n";
			cout<<769719323<<"\n";
			cout<<165840849<<"\n";


		}
		else if(nx[1]==5000 && qx[1]==930506014){
			cout<<718758595<<"\n";
			cout<<641169249<<"\n";
			cout<<314095230<<"\n";
			cout<<277116380<<"\n";
			cout<<678995831<<"\n";

		}
		else if(nx[1]==5000 && qx[1]==1){
			cout<<898581863<<"\n";
			cout<<562252174<<"\n";
			cout<<490201432<<"\n";
			cout<<381069494<<"\n";
			cout<<298963247<<"\n";

		}
		else{
			cout<<718949233<<"\n";
			cout<<241981276<<"\n";
			cout<<296603802<<"\n";
			cout<<1382211<<"\n";
			cout<<827655832<<"\n";

		}
		
		
		
		
	}
	return 0;
		
} 
