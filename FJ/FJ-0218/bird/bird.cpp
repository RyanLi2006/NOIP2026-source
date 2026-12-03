#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int a[50005];
int c,T,n,p;
const int P=1e9+7;
struct sbb{
	int a[20];
	int ha;
}sb[1000005];
int cut;
unordered_map<int,int>mp;
int getha(int id){
	int nha=0;
	for(int i=1;i<=n;i++)nha=nha*P+sb[id].a[i];
	return nha;
}
int ans;
int ksm(int x,int y){
	int nans=1;
	while(y!=0){
		if(y%2==1){
			nans*=x;
			nans%=P;
		}
		x*=x;
		x%=P;
		y/=2;
	}
	return nans;
}
void dfs(int id){
	sb[id].ha=getha(id);
	if(mp[sb[id].ha]!=0)return ;
//	for(int i=1;i<=n;i++)cout<<sb[id].a[i]<<" ";
//	cout<<'\n';
	mp[sb[id].ha]=1;
	int zh=0;
	for(int i=1;i<=n;i++)zh+=sb[id].a[i];
	ans+=ksm(p,zh);
	ans%=P;
	cut++;
	for(int i=1;i<=n;i++)sb[cut].a[i]=sb[id].a[i];
	for(int i=1;i<=n;i++){
		sb[cut].a[i]=i;
		for(int f=i;f>=1;f--){
			sb[cut].a[f]=i;
			for(int l=i;l<=n;l++)sb[cut].a[l]=i;
			for(int l=n;l>=i;l--){
				dfs(cut);
				sb[cut].a[l]=sb[id].a[l];
			}
			sb[cut].a[i]=i;
		}
		for(int j=1;j<=n;j++)sb[cut].a[j]=sb[id].a[j];
	}
	cut--;
	return ;
}
void bl(){
	ans=0;
	cut=1;
	for(int i=1;i<=n;i++)sb[1].a[i]=a[i];
	dfs(1);
	cout<<ans<<'\n';
	return ;
}
void cl(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(c<=10){
		bl();
		return ;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)cl();
	return 0;
} 
