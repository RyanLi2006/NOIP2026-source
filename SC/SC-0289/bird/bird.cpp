#include<bits/stdc++.h>

using namespace std;
long long mod=(1e9)+7;
long long ksm(long long ds,long long zs){
	long long tmp=ds;long long res=1;
	while(zs>0){
		if(zs%2==1){
			res=(res*tmp)%mod;
		}
		tmp=(tmp*tmp)%mod;
		zs/=2;
	}
	return res;
}
int main()
{
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	int c;int t;cin>>c>>t;
	while(t--){
		queue<string> q;
		int n;int p;
		cin>>n>>p;map<string,int> mp;
		int a[10]={0};string x;long long y=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];x+=char(a[i]+'0');
			y+=a[i];
		}string z[100];z[1]=x;
		int num=1;mp[x]=num;
		q.push(x);long long ans=ksm(p,y);
		while(q.size()){
			string tmp=q.front();q.pop();
			for(int i=0;i<=n-1;i++){
				for(int l=0;l<=i;l++){
					for(int r=i;r<=n-1;r++){
						string tmp1=tmp;
						for(int j=l;j<=r;j++){
							tmp1[j]=i+1+'0';
						}
						if(mp[tmp1]==0){
							num++;
							mp[tmp1]=num;q.push(tmp1);
							long long tmp2=0;
							for(int j=0;j<=n-1;j++){tmp2=tmp2+(tmp1[j]-'0');}
							ans=(ans+ksm(p,tmp2))%mod;
						}
					}
				}
			}
		}
		cout<<ans<<endl;
	}
	
	
	
	
	return 0;
}