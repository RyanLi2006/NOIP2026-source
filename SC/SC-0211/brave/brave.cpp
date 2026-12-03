#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
long long n,q,x[maxn],a[maxn];
long long cl[maxn],cr[maxn];
long long b,y,r;
long long cost,tar;
bool tow;


bool judge(){
	if(b>=a[tar]){
		b+=a[tar];
		cr[cl[tar]]=cr[tar];
		cl[cr[tar]]=cl[tar];
	}else{
		tow=tow^1;
		//cout<<tow<<'\n';
	}
	
	if(a[cl[tar]]>b&&a[cr[tar]]>b) return 0;
	//cout<<"why??\n";
	//cout<<tar<<" "<<cl[tar]<<'\n';
	
	if(tow==0){
		cost=x[tar]-x[cl[tar]];
		tar=cl[tar];
	}else{
		cost=x[cr[tar]]-x[tar];
		tar=cr[tar];
	}
	//cout<<cost<<" "<<tar<<'\n';
	if(tar==0||tar==n+1) return 0;
	
	return 1;
}


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		} 
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			auto it=lower_bound(x+1,x+n+1,y);
			if(it==x+n+1){
				if(i!=q) cout<<b<<' ';
				else cout<<b;
				continue;
			}
			cost=*it-y;
			tar=it-x;
			tow=1;
			if(cost>r){
				if(i!=q) cout<<b<<' ';
				else cout<<b;
				continue;
			}
			for(int j=1;j<=n;j++){
				cl[j]=j-1;cr[j]=j+1;
			}
			while(r-cost>=0){
				//cout<<tar<<" "<<cost<<" "<<r<<'\n';
				r-=cost;
				if(judge()==0) break;
			}
			if(i!=q) cout<<b<<' ';
			else cout<<b;
		}
		cout<<'\n';
	}
	
	return 0;
} 