#include<bits/stdc++.h>
using namespace std;
using ll=long long;

ll c,t,a,b;

bool iz[100001];
ll zn[100001];
ll ls[100001];
ll zs[100001];
ll edr=0;
ll rs;

ll cul(ll k,ll x);

ll gcd(ll a,ll b){
	if(b>a)return gcd(b,a);
	if(!b)return a;
	return gcd(b,a%b);
}

ll sve(ll a,ll b){
	if(a>b)return sve(b,a);
	ll tmp=b-a;
	if(!tmp)return a;
	if(tmp>a){
		ll tmp2=tmp/a;
		//while((tmp/tmp2)*tmp2!=tmp)tmp2--;
		tmp2=cul(tmp,tmp2);
		return tmp+(tmp/tmp2);
	}
	if(tmp==a){
		return a*2;
	}
	if(tmp<a){
		ll tmp2=a/tmp;
		if(tmp2*tmp!=a)tmp2++;
		ll tmp3=tmp*tmp2-a;
		return ((a+tmp3)*(b+tmp3))/gcd(a+tmp3,b+tmp3);
	}
}

void dfs(ll c,ll t,ll nn,ll mxn,ll k){
	ll ans=1;
	for(int i=1;i<=t;i++)ans*=ls[c];
	ans*=nn;
	if(c==edr){
		//cout<<"now ans:"<<ans<<'\n';
		if(ans<=mxn)rs=max(rs,ans);
		ans=k/ans;
		//cout<<"now ans:"<<ans<<'\n';
		if(ans<=mxn)rs=max(rs,ans);
		return;
	}
	c++;
	for(ll i=0;i<=zs[c];i++)dfs(c,i,ans,mxn,k);
	return;
}

ll cul(ll k,ll x){
	ll linshiK=k;
	memset(zs,0,sizeof(zs));
	memset(ls,0,sizeof(ls));
	edr=0;
	int tmp=floor(sqrt(k));
	//cout<<"tmp="<<tmp<<endl;
	for(ll i=1;zn[i]<=tmp;i++){
		while(linshiK%zn[i]==0){
			linshiK/=zn[i];
			if(ls[edr]!=zn[i])ls[++edr]=zn[i];
			zs[edr]++;
		}
		if(linshiK==1)break;
	}
	//for(int i=1;i<=edr;i++)cout<<ls[i]<<' ';
	//cout<<endl;
	//for(int i=1;i<=edr;i++)cout<<zs[i]<<' ';
	//cout<<endl;
	rs=0;
	dfs(0,0,1,x,k);
	return rs;
}

int main(){
	
	for(int i=1;i<=100000;i++){
		if(i==1){
			iz[i]=0;
			continue;
		}
		for(int j=2;i*j<100000;j++){
			iz[i*j]=1;
			if(i%j==0)break;
		}
	}
	int ed=0;
	for(int i=2;i<=100000;i++)if(!iz[i])zn[++ed]=i;
	//for(int i=1;i<=100;i++)cout<<zn[i]<<' ';
	//cout<<endl;
	
	//cout<<cul(999999999,37037036)<<endl;
	//freopen("chord.in","r",stdin);
	//freopen("chord.out","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	
	while(t--){
		cin>>a>>b;
		cout<<sve(a,b)<<'\n';
	}
	
	return 0; 
}
