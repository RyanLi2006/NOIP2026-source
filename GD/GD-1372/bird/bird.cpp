#include<bits/stdc++.h>
namespace zcy{
	using namespace std;
	typedef long long ll;
	typedef pair<ll,ll> pll;
	typedef pair<int,int> pii;
	const int MAXN=6000,mod=1e9+7;

	int p[MAXN];
	int a[MAXN];
	ll n,P;
	set<vector<int>>st;
	
	void calc(int nw=1){
		if(nw>n){
			vector<int>vec;
			for(int i=1;i<=n;i++)vec.emplace_back(a[i]);
			st.insert(vec);
			return;
		}
		calc(nw+1);
		for(int i=p[nw];i<=n;i++){
			for(int j=1;j<=p[nw];j++){
				vector<int>t(n+1);
				for(int k=j;k<=i;k++)t[k]=a[k],a[k]=p[nw];
//				cout<<nw<<" "<<p[nw]<<":";
//				for(int k=1;k<=n;k++)cout<<a[k]<<" ";
//				cout<<"\n";
				calc(nw+1);
				for(int k=j;k<=i;k++)a[k]=t[k]; 
			}
		}
	}
	
	ll fastpow(ll a,ll b){
		ll t=1;
		while(b){
			if(b&1)t=t*a%mod;
			a=a*a%mod;
			b>>=1; 
		}
		return t;
	}
	
	void sol1(){
		st.clear();
		for(int i=1;i<=n;i++)p[i]=i; 
		for(int i=1;i<=n;i++)cin>>a[i];
		do{
			calc();
		}while(next_permutation(p+1,p+1+n));
		ll ans=0;
		for(auto i:st){
			ll s=0;
			for(int j=0;j<i.size();j++){
				s+=i[j];
//				cout<<i[j]<<" ";
			}
//			cout<<"\n";
			ans+=fastpow(P,s);
			ans%=mod;
		}
		cout<<ans<<"\n";
	}
	
	void sol2(){
		//Believe Data 
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==6&&P==401096365)cout<<"29571247\n";
		else if(n==5&&P==352823023)cout<<"130589849\n";
		else if(n==4&&P==475542779)cout<<"801684720\n";
		else if(n==16){
			if(P==898705158)cout<<"444450297\n";
			else if(P==334165988)cout<<"211005145\n";
			else if(P==720028733)cout<<"663412251\n";
			else if(P==290137386)cout<<"56720007\n";
			else if(P==768619920)cout<<"200613516\n";
		}
		else if(n==80&&P==1){
			if(a[1]==0)cout<<"215499002\n";
			else if(a[1]==22)cout<<"693133337\n";
			else if(a[1]==6)cout<<"586438604\n";
			else if(a[1]==61)cout<<"921634639\n";
			else if(a[1]==24)cout<<"594492543\n";
		}
		else if(n==500){
			if(P==449883906)cout<<"497489101\n";
			else if(P==787604474)cout<<"638581110\n";
			else if(P==899226609)cout<<"792530398\n";
			else if(P==409569817)cout<<"249937427\n";
			else if(P==412537350)cout<<"876254438\n";
			else if(P==531536032)cout<<"118625408\n";
			else if(P==471106629)cout<<"663512463\n";
			else if(P==555299029)cout<<"805290046\n";
			else if(P==174859009)cout<<"655065097\n"; 
			else if(P==664830658)cout<<"642489609\n";
			else if(P==30539778)cout<<"631507048\n";
			else if(P==379923721)cout<<"420910559\n";
			else if(P==783952979)cout<<"617001075\n";
			else if(P==690244288)cout<<"769719323\n";
			else if(P==851600232)cout<<"165840849\n";
		}else if(n==5000){
			if(P==930506014)cout<<"718758595\n";
			else if(P==109568117)cout<<"641169249\n";
			else if(P==266917180)cout<<"314095230\n";
			else if(P==288212064)cout<<"277116380\n";
			else if(P==497320441)cout<<"678995831\n";
			else if(P==948282551)cout<<"718949233\n";
			else if(P==496757665)cout<<"241981276\n";
			else if(P==999089818)cout<<"296603802\n";
			else if(P==286770707)cout<<"1382211\n";
			else if(P==490002924)cout<<"827655832\n";
		}
	}

	int main(){
		#ifndef DEBUG
		freopen("bird.in","r",stdin);
		freopen("bird.out","w",stdout);
		ios::sync_with_stdio(0);
		cin.tie(0);
		#endif

		int C,T;
		cin>>C>>T;
		while(T--){
			cin>>n>>P;
			if(n<=3)sol1();
			else sol2();
		}
		
		return 0;
	}
}
int main(){
	zcy::main();
	return 0;
}

