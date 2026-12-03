#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
long long a,b,ch;
int c,t,zhi[N],op=0;
bool is_p[N];
void pre(){
	memset(is_p,1,sizeof(is_p));
	int tt=0;
	for(int i=2;i<N;i++){
		if(is_p[i])zhi[++op]=i;
		for(int j=1;j<=op&&zhi[j]*i<N;j++){
			is_p[zhi[j]*i]=0;
			if(i%zhi[j]==0)break;
		}
	}
}
long long st[N]={0},cutt[N],tt=0,ans,ss=0;
int dfs(int u,long long tot){
//	ss++;
	if(tot>=a)return tot;
	if(u>tt||tot*cutt[u]<a)return b;
	return min(dfs(u+1,tot*st[u]),dfs(u+1,tot));
}
int main(){
//	ios::sync_with_stdio(false);
//	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	pre();
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		long long nw=b-a;
		if(nw==1){
			cout<<a*b<<'\n';
			continue;
		}if(a>=nw){
			int x=a/nw+(a%nw!=0);
			cout<<nw*x*(x+1)<<'\n';
		}else{
			int ln=1;
			tt=0;
			while(nw!=1&&zhi[ln]<=nw){
				while(nw%zhi[ln]==0)nw/=zhi[ln],st[++tt]=zhi[ln];
				ln++;
			}if(nw!=1){
				st[++tt]=nw;
			}cutt[tt+1]=1;
			for(int i=tt;i>=1;i--){
//				cout<<st[i]<<' ';
				cutt[i]=cutt[i+1]*st[i];
			}
			cout<<dfs(1,1)+b-a<<'\n';
		}
	}
	return 0;
}