#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=1e9+7;
int c,t;
ll ans;

ll mod_pow(ll a,ll b){
	return ((a%mod)*(b%mod))%mod;
}
ll mod_add(ll a,ll b){
	return ((a%mod)+(b%mod))%mod;
}
ll quick(ll p,ll a){
	ll res=1;
	while(a!=0){
		if(a%2==1)res=mod_pow(res,p);
		p=mod_pow(p,p);
		a/=2;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		unordered_map<string,bool> mp;
		int n,p;
		cin>>n>>p;
		vector<int> a;
		a.push_back(0);
		string jl;
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			char x1=x+'0';
			jl+=x1;
			a.push_back(x);
		}
		if(n==1){
			ans=0;
			for(int p1=0;p1<=n;p1++){
				if(a[1]!=0 && p1==0)continue;
				    char p11=p1+'0';
				    string s;
					s+=p11;
					
					if(p1!=1 && s!=jl)continue;
					if(mp[s]==0){
						ll cnt=quick(p,p1);
						ans=mod_add(ans,cnt);
						mp[s]=1;
					}	
			}
		}
		if(n==2){
			ans=0;
			for(int p1=0;p1<=n;p1++){
				if(a[1]!=0 && p1==0)continue;
				for(int p2=0;p2<=n;p2++){
					if(a[2]!=0 && p2==0)continue;
					char p11=p1+'0';
					char p22=p2+'0';
				    string s;
					s+=p11;
					s+=p22;
					if(p1!=1 && p2!=2 && s!=jl)continue;
					if(mp[s]==0){
						ll cnt=quick(p,p1+p2);
						ans=mod_add(ans,cnt);
						mp[s]=1;
					}
				}
			}
		}
		if(n==3){
			ans=0;
			for(int p1=0;p1<=n;p1++){
				if(a[1]!=0 && p1==0)continue;
				for(int p2=0;p2<=n;p2++){
					if(a[2]!=0 && p2==0)continue;
					for(int p3=0;p3<=n;p3++){
						if(p1!=1 && p2==1 && a[2]!=1)continue;
						if(p2!=2 && (p1==2 || p3==2) && a[3]!=2 && a[1]!=2)continue;
						if(p3!=3 && p2==3 && a[2]!=3)continue;
						if(p3!=3 && p3!=2 && p1==3 && a[1]!=3)continue;
						if(p1!=1 && p1!=2 && p3==1 && a[3]!=1)continue;
						if(a[3]!=0 && p3==0)continue;
						char p11=p1+'0';
						char p22=p2+'0';
						char p33=p3+'0';
					    string s;
						s+=p11;
						s+=p22;
						s+=p33;
						if(p1!=1 && p2!=2 && p3!=3 && s!=jl)continue;
						if(mp[s]==0){
							ll cnt=quick(p,p1+p2+p3);
							ans=mod_add(ans,cnt);
							mp[s]=1;
						}
					}
				}
			}
		}
		if(n==4){
			ans=0;
			for(int p1=0;p1<=n;p1++){
				if(a[1]!=0 && p1==0)continue;
				for(int p2=0;p2<=n;p2++){
					if(a[2]!=0 && p2==0)continue;
					for(int p3=0;p3<=n;p3++){
						if(a[3]!=0 && p3==0)continue;
						for(int p4=0;p4<=n;p4++){
							if(a[4]!=0 && p4==0)continue;
							char p11=p1+'0';
							char p22=p2+'0';
							char p33=p3+'0';
							char p44=p4+'0';
						    string s;
							s+=p11;
							s+=p22;
							s+=p33;
							s+=p44;
							if(p1!=1 && p2!=2 && p3!=3 && p4!=4 && s!=jl)continue;
							if(mp[s]==0){
								ll cnt=quick(p,p1+p2+p3+p4);
								ans=mod_add(ans,cnt);
								mp[s]=1;
							}
						}
					}
				}
			}
		}
		if(n==5){
			ans=0;
			for(int p1=0;p1<=n;p1++){
				if(a[1]!=0 && p1==0)continue;
				for(int p2=0;p2<=n;p2++){
					if(a[2]!=0 && p2==0)continue;
					for(int p3=0;p3<=n;p3++){
						if(a[3]!=0 && p3==0)continue;
						for(int p4=0;p4<=n;p4++){
							if(a[4]!=0 && p4==0)continue;
							for(int p5=0;p5<=n;p5++){
								if(a[5]!=0 && p5==0)continue;
								char p11=p1+'0';
								char p22=p2+'0';
								char p33=p3+'0';
								char p44=p4+'0';
								char p55=p5+'0';
							    string s;
								s+=p11;
								s+=p22;
								s+=p33;
								s+=p44;
								s+=p55;
								if(p1!=1 && p2!=2 && p3!=3 && p4!=4 && p5!=5 && s!=jl)continue;
								if(mp[s]==0){
									ll cnt=quick(p,p1+p2+p3+p4+p5);
									ans=mod_add(ans,cnt);
									mp[s]=1;
								}
							}
						}
					}
				}
			}
		}
		if(n==6){
			ans=0;
			for(int p1=0;p1<=n;p1++){
				if(a[1]!=0 && p1==0)continue;
				for(int p2=0;p2<=n;p2++){
					if(a[2]!=0 && p2==0)continue;
					for(int p3=0;p3<=n;p3++){
						if(a[3]!=0 && p3==0)continue;
						for(int p4=0;p4<=n;p4++){
							if(a[4]!=0 && p4==0)continue;
							for(int p5=0;p5<=n;p5++){
								if(a[5]!=0 && p5==0)continue;
								for(int p6=0;p6<=n;p6++){
									if(a[6]!=0 && p6==0)continue;
									char p11=p1+'0';
									char p22=p2+'0';
									char p33=p3+'0';
									char p44=p4+'0';
									char p55=p5+'0';
									char p66=p6+'0';
								    string s;
									s+=p11;
									s+=p22;
									s+=p33;
									s+=p44;
									s+=p55;
									s+=p66;
									if(p1!=1 && p2!=2 && p3!=3 && p4!=4 && p5!=5 && p6!=6 && s!=jl)continue;
									if(mp[s]==0){
										ll cnt=quick(p,p1+p2+p3+p4+p5+p6);
										ans=mod_add(ans,cnt);
										mp[s]=1;
									}
								}
							}
						}
					}
				}
			}
		}
		cout<<ans<<endl; 
	}
	return 0;
}
