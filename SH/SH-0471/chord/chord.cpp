/*
 * CHORD . CPP
 * THIS IS SOL.
 * START AT (+1) 50
 * IF:
 * %=cd %=td
 * %Rt
 * %=ad %=bd
 * %%
 * OF:
 * %Rt
 * %LLd
 * %%
 * DR:
 * 0<=c<=20,1<=t<=100
 * 1<=a,b<=1e9
 * START AT : (+1) 51
 * END AT   :
 * EXP. TIME: 15 min
 * ACC. TIME:    min
 * EXP. PTS : 100 pts
 * METHOD:
 * solve factor for a-b
 * for each factor p:
 * find min. x s.t.
 * p|a+x
 * calc lcm(a+x,b+x)
 * [(a+x)(b+x)/p]
 * min x. s.t. p|a+x
 * x=(a%p==0?p:a%p)
 * (RE)
 * START AT : (+1) 54
 * END AT   : (+2) 1 [?]
 * EXP. TIME: 15 min
 * ACC. TIME:    min
 * EXP> PTS : 100 pts
 */
#include<bits/stdc++.h>
using namespace std;
vector<int> getD(int x){
	vector<int> res;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			res.push_back(i);
			if(i*i!=x){
				res.push_back(x/i);
			}
		}
	}
	return res;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		int p=abs(a-b);
		if(p==0){
			cout<<a<<endl;
		}
		else{
			vector<int> d;
			d=getD(p);
			long long ans=1e18;
			for(int i=0;i<d.size();i++){
				int q=d[i];
				int x=(a%q==0?0:q-a%q);
				ans=min(ans,(long long)(a+x)*(b+x)/q);
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
