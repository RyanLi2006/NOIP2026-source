#include<bits/stdc++.h>
#define ll long long

using namespace std;
const ll N=10000+5;
ll c,T,n,m,t,yinshu[N],geshu[N],cnt,ans;

void fenjie(ll x){
	for(int i=2;i<=sqrt(x);++i){
		if(x%i==0){
			++cnt;
			yinshu[cnt]=i;
			while(x%i==0){
				geshu[cnt]++;
				x/=i;
			}
		}
	}
	if(x!=1){
		++cnt;
		yinshu[cnt]=x;
		geshu[cnt]=1;
	}
}

ll suan(ll shu){
	ll b=m;
	ll a=n;
	if(m%shu!=0){
		b=(int(m/shu)+1)*shu;
		a=b+t;
	}
	return a*b/shu;
}

void trying(int x,ll shu){
	if(x>cnt){
		ans=min(ans,suan(shu));
		return;
	}
	for(int i=0;i<=geshu[x];++i){
		trying(x+1,shu);
		shu*=yinshu[x];
	}
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>T;
	for(int RP=1;RP<=T;++RP){
		cnt=0;
		ans=2e18;
		t=0;
		memset(yinshu,0,sizeof(yinshu));
		memset(geshu,0,sizeof(geshu));
//		ll c,T,n,m,t,yinshu[N],geshu[N],cnt,ans;
		cin>>n>>m;
		
		if(n<m)swap(n,m);
		if(n%m==0){
			cout<<n<<"\n";
			continue;
		}
		t=n-m;
		fenjie(t);
		
		if(cnt!=0){
			trying(1,1);
			
			cout<<ans<<"\n";
		}
		else{
			cout<<n*m<<"\n";
		}
		
	}
	
	return 0;
	
}