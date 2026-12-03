#include<bits/stdc++.h>
#define int long long 
#define endl '\n'
using namespace std;
const int mod=1e9+7;
map<int,int> mp;
int c,t;
int n,p;
int a[7];
int po[7]={1,8,64,512,4096,32768,262144};
int PO[100];
int cal(int s){
	int sum=0;
	string ss="";
	while(s){
		sum+=(s%8)-1;
		ss=char(s%8-1+'0')+ss;
		s/=8;
	}
	//cout<<ss<<endl;
	return sum;
}
void bfs(int f){
	queue<int> q;
	int s=0;
	for(int i=1;i<=n;i++){
		s=s*8+a[i]+1;
	}
	mp[s]=f;
	int ans=PO[cal(s)];
	q.push(s);
	//cout<<s<<" "<<mp[s]<<endl;
	while(!q.empty()){
		int S=q.front();
		//cout<<S<<endl;
		q.pop();
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				for(int k=i;k<=j;k++){
					int news=(S/po[n+1-i])*po[n+1-i];
					news+=S%po[n-j];
					int P=(po[n+1-i]-po[n-j])/7;
					news+=P*(k+1);
					if(mp[news]!=f){
						//cout<<news<<" "<<mp[news]<<" "<<f<<endl;
						mp[news]=f;
						q.push(news);
						ans+=PO[cal(news)];
						ans%=mod;
					}
				}
			}
		}
	}
	cout<<ans<<endl;
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		p%=mod;
		for(int i=1;i<=n;i++)cin>>a[i];
		PO[0]=1;
		for(int i=1;i<100;i++){
			PO[i]=PO[i-1]*p;
			PO[i]%=mod;
		}
		bfs(t+1145);
	}
	return 0;
}
