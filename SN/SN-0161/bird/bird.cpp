//SN-0161 余汪洋 西北农林科技大学附属中学 
#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,t,a[600006],n,p,ans;
const int mod=1e9+7;
short book[1000000];
int ls[10],ls2[10];
queue<short >q;
void chai(int aaa){
	for(int i=1;i<=n;i++){
		ls[i]=aaa%10;
		aaa/=10;
	}
}
int he(){
	int aa=0;
	for(int i=1;i<=n;i++){
		aa+=ls[i];
	}
	return aa;
}
int hc(){
	int d=0,dddd=1;
	for(int i=1;i<=n;i++){
		d+=ls2[i]*dddd;
		dddd*=10;
	}
	return d;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){//zhuangya wei 
	ans=0;
	memset(book,0,sizeof(book));
	memset(a,0,sizeof(a));
		cin>>n>>p;short dq=0;
		int dddd=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			dq+=a[i]*dddd;
			dddd*=10;
		}
		q.push(dq);
		book[dq]=1;
		while(!q.empty()){
			dq=q.front();
			q.pop();
			chai(dq);
			int heee=he();
			int lsssss=1;
			for(int i=1;i<=heee;i++){
				lsssss=(p*lsssss)%mod;
			}
			ans+=lsssss%mod;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=i;j++){
					for(int k=i;k<=n;k++){
						for(int sss=1;sss<=n;sss++){
							ls2[sss]=ls[sss];
						}
						for(int pp=j;pp<=k;pp++){
							ls2[pp]=i;
						}
						int ls3=hc();
						if(book[ls3]==0){
							q.push(ls3);
							book[ls3]=1;
						}
					}
				}
			}
		}
		
		cout<<ans<<endl;
	}
	return 0;
}
