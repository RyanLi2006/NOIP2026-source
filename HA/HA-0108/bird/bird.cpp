#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5;
bool qc[N];
int c,t,n,p;
int a[N],b[N],co[N];
int ans;
bool calc(){
	int w=0;
	for(int i=1;i<=n;++i){
		w+=(i+3)*(b[i]+2);
	}
	if(qc[w]==0){
		qc[w]=1;
		return 1;
	}
	return 0;
}
void f(int pos){
	if(pos>n){
		if(!calc())return;
		int s=0;
		for(int i=1;i<=n;++i)s+=b[i];
		//printf("一个合法的s is %d\n",s);
		ans+=pow(p,s);
		return;
	}
	memcpy(co,b,sizeof(co));
	//printf("不在这家唱歌\n");
	f(pos+1);
	memcpy(b,co,sizeof(b));
	for(int l=1;l<=pos;++l){
		for(int r=pos;r<=n;++r){
			//printf("%d位置 区间%d %d \n",pos,l,r);
			for(int i=l;i<=r;++i){	
				b[i]=pos;
			}
			//printf("构造了区间 "); 
			for(int i=1;i<=n;++i){
				//printf("%d ",b[i]);
			}
			//cout<<endl;
			f(pos+1);
			//else printf("此区间不合法\n");
			memcpy(b,co,sizeof(b));
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		f(1);
		cout<<ans<<endl;
	}
}
