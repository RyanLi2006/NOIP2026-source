#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N=2e6+10,mod=1e9+7;

bool START;
int n,p;
int A[N],nA[N];
map<string,int> mp;
bool END;

int ksm(int a,int k){
	int sum=1;
	while(k){
		if(k&1) sum=sum*a%mod;
		k>>=1;
		a=a*a%mod;
	}
	return sum;
}

int js(){
	string str="";
	for(int i=1;i<=n;i++) str=str+(char)(nA[i]+'0');
	if(mp.count(str)==0) mp[str]=1;
	else return 0;
	int sum=0;
	for(int i=1;i<=n;i++) sum+=nA[i];
	return sum;
}

void solve(){
	cin>>n>>p;
	bool flag=1;
	for(int i=1;i<=n;i++) {
		cin>>A[i];
		if(i>1&&A[i]!=A[i+1]) flag=0;
	}
	int S=0;
	for(int i=1;i<=n;i++) nA[i]=A[i];
	S+=js();
	for(int l=1;l<=n;l++){
		for(int r=1;r<=n;r++){
			for(int pos=l;pos<=r;pos++){
				for(int p=1;p<=n;p++) nA[p]=A[p];
				for(int k=l;k<=r;k++){
					nA[k]=pos;
					S+=js();
				}
			}
		}
	}
//	cout<<S<<" <--S ";
	cout<<ksm(p,S)<<"\n";
}

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t; 
	cin>>c>>t;
//	t=1;
	while(t--) solve();
//	cout<<"[Memory]: "<<(&START-&END)/1024/1024<<"\n";
	return 0;
}
/*
1 2
0

ans:2

2 2
0 0
ans:2048
*/
