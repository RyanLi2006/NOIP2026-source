#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
long long n,q;
long long a[N],x[N];
long long b[N],y[N],r[N];
long long maxpos=-1e9,minpos=1e9;
long long posmos[N][3];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		posmos[x[i]][1]=1;
		posmos[x[i]][2]=a[i];
		maxpos=max(x[i],maxpos);
		minpos=min(x[i],minpos);
	}
	for(int i=1;i<=q;i++){
		for(int j=1;j<=n;j++){
			posmos[x[j]][1]=1;
		}
		cin>>b[i]>>y[i]>>r[i];
		long long rcnt=r[i];
		int mv=1;
		if(y[i]<minpos){
			rcnt-=(minpos-y[i]);
			y[i]=minpos;
		}
//		if(y[i]>maxpos){
//			rcnt-=(maxpos-y[i]);
//			y[i]=maxpos;
//		}
		for(int pos=y[i];pos<=maxpos&&pos>=minpos&&rcnt>=0;pos+=mv){
			if(posmos[pos][1]==1){
				if(b[i]>=posmos[pos][2]){
					b[i]+=posmos[pos][2];
					posmos[pos][1]==0;
				}
				else mv=-1;
			}
			//cout<<pos<<" ";
			rcnt--;
		}//cout<<'\n';
		cout<<b[i]<<" ";
	}
	for(int i=1;i<=n;i++){
		posmos[x[i]][1]=0;
		posmos[x[i]][2]=0;
	}
}
int main(){
	ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		solve();
		cout<<'\n';
	}
	return 0;
}
