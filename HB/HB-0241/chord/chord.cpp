#include<iostream>
#include<cctype>
#include<algorithm>
using namespace std;

long long cid,t,a,b,siz=0,prime[50005],light[50005]={},d[35],dcnt,dnum[35],pox[35][35],as,now;

long long gcdd(long long x,long long y){
	if(x<y) swap(x,y);
	while(x>0&&y>0){
		x%=y;
		swap(x,y);
	}
	return max(x,y);
}

void dfs(long long x){
	if(x>dcnt){
		long long aa=a,bb=b;
		if(aa%now!=0) aa=(aa/now+1)*now;
		if(bb%now!=0) bb=(bb/now+1)*now;
		as=min(as,aa*bb/gcdd(aa,bb));
		return;
	}
	for(long long i=0ll;i<=dnum[x];i++){
		now*=pox[x][i];
		dfs(x+1);
		now/=pox[x][i];
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cid>>t;
	d[0]=-1;
	for(long long i=2ll;i<=50000ll;i++){
		if(light[i]==0){
			prime[++siz]=i;
			for(long long j=i*i;j<=50000ll;j+=i) light[j]=1;
		}
	}
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a<b) swap(a,b);
		as=6e18;
		dcnt=0;
		if(a==b||a%b==0){
			cout<<a<<"\n";
			continue;
		}
		long long ax=a-b,ptr=1;
		while(ptr<=siz){
			int np=prime[ptr];
			if(ax%np==0){
				if(d[dcnt]!=np){
					d[++dcnt]=np;
					dnum[dcnt]=0;
				}
				dnum[dcnt]++;
				ax/=np;
			}
			else ptr++;
		}
		if(ax!=1){
			d[++dcnt]=ax;
			dnum[dcnt]=1;
		}
		for(int i=1;i<=dcnt;i++){
			pox[i][0]=1;
			for(int j=1;j<=dnum[i];j++) pox[i][j]=pox[i][j-1]*d[i];
		}
		now=1ll;
		dfs(1ll);
		cout<<as<<"\n";
	}
	return 0;
}
