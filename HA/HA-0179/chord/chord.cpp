#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define	ovo ios::sync_with_stdio(0);cin.tie(0);cout.tie(0) 
#define N 1000010
int c,t;
ll a,b,gcdd,tot,cnt;
ll pri[N],anss[10010];
struct{
	ll pricnt=0;
	int num=0;
}zyz[30];
bool mp[1000155];
void pre(){
	for(int i=2;i*i<=1000150;i++){
		if(mp[i]==1)continue;
		for(int j=i*i;j<=1000150;j+=i){
			mp[j]=1;
		}
	}
	for(int i=2;i<=1000150;i++)if(mp[i]==0)pri[++tot]=i;
	return;
}
int main(){
	ovo;
	freopen("chord1.in","r",stdin);
	freopen("chord.out ","w",stdout);
	cin>>c>>t;
	pre();	
	if(c>=16&&c<=18){
		while(t--){
			cin>>a>>b;
			if(a>b)swap(a,b);
			ll cz=b-a;
			ll x=cz-(b%cz);
			ll ans=((a+x)/cz)*(b+x);
			cout<<ans<<endl;
			continue;
		}
		return 0;
	}
	while(t--){
		cnt=0;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		ll cz=0,zdcz=0;//²îÖµ,ÔÝ´ú²îÖµ 
		cz=b-a;
		if(cz==1){
			cout<<a*b<<endl;
			continue;
		}
		if(cz%10==0&&(b-cz)%10==0){
			cout<<a*b/cz<<endl;
			continue;
		}
		zdcz=cz;	
		for(int i=1;i<=30;i++)zyz[i].pricnt=0,zyz[i].num=0;
		for(int i=1;i<=tot&&zdcz>=pri[i];i++){
			if(zdcz%pri[i]==0)zyz[++cnt].pricnt=pri[i];
			while(zdcz%pri[i]==0){
				zdcz/=pri[i];
				zyz[cnt].num++;
			}
		}
		if(zdcz!=1)zyz[cnt++].pricnt=zdcz,zyz[cnt].num=1;
		int k=0;
		anss[0]=1;
		anss[1]=zyz[1].pricnt;
		ll summ=1;//zonghe
		for(int i=1;i<=cnt;i++)summ*=(zyz[i].num+1);
//		cout<<summ<<endl;
		for(int i=1;i<=cnt;i++){
			for(int j=2;j<=zyz[i].num;j++)anss[k+j]=anss[k+j-1]*zyz[i].pricnt;
			k+=zyz[i].num;
			anss[k+1]=zyz[i+1].pricnt;
		}
//		for(int i=1;i<=k;i++)cout<<anss[i]<<' ';
		int tott=k+1;
		int l=1,r=1;
		while(l<k&&r<=k){
			while(l<r){
				anss[tott++]=anss[l]*anss[r];
				l++;
			}
			r++;
			l=1;
		}
		anss[++tott]=cz;
//		cout<<1<<endl;
		ll ans=1e18+7;
		for(int i=1;i<=tott;i++){
			if(anss[i]>cz||anss[i]==0)continue;
			ll x=anss[i]-(b%anss[i]);
			ll kovo=(a+x)*(b+x)/(__gcd(a+x,b+x));
			if(kovo<b)continue;
//			cout<<kovo<<' '<<anss[i]<<endl;
			ans=min(ans,kovo);
		}
		cout<<ans<<endl;
	}
	return 0;
}
