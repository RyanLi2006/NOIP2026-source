#include<bits/stdc++.h>
//#define int long long
using namespace std;
const int N=5e3+5,P=1e9+7;
const int B1=37,P1=998244353,B2=47,P2=1e9+7;
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a,ans%=P;
		b>>=1;
		a=a*a;
		a%=P;
	}
	return ans%P;
}
int c,T,n,p;
int a[N][N];
int num[N],t[N];
map<int,bool>hash1,hash2;
void init(){
	hash1.clear();
	hash2.clear();
	int ans=0;
	for(int i=1;i<=n;i++){
		a[1][i]=0;
	}
	int len=1;
	for(int col=1;col<=n;col++){
		int pos=col;
		int tlen=len;
		for(int ts=1;ts<=tlen;ts++){
			for(int r=pos;r<=n;r++){
				for(int l=pos;l>=1;l--){
					for(int k=1;k<l;k++)t[k]=a[ts][k];
					for(int k=l;k<=r;k++){
						t[k]=col;
					}
					for(int k=r+1;k<=n;k++)t[k]=a[ts][k];
		
					len++;
					for(int k=1;k<=n;k++){
						a[len][k]=t[k];
					}
				}
			}
		}
	}
	for(int i=1;i<=len;i++){
		int id1=0,id2=0;
		int sum=0;
		for(int j=1;j<=n;j++){
			cout<<a[i][j]<<" ";
			if(a[i][j]==0){
				sum+=num[j];
				id1=(id1*B1+num[j])%P1;
				id2=(id2*B2+num[j])%P2;
			}
			else{
				sum+=a[i][j];
				id1=(id1*B1+a[i][j])%P1;
				id2=(id2*B2+a[i][j])%P2;
			}
			sum%=P;
		}
		cout<<"\n";
		if(hash1[id1]&&hash2[id2])continue;
		ans+=qpow(p,sum);
		ans%=P;
		hash1[id1]=1;hash2[id2]=1;
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>T;
	
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>num[i];
		}
		init();
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
3 1
2 1 0
*/