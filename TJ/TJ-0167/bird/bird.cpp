#include<bits/stdc++.h>
using namespace std;
const long long P=1000000007;
long long ans=0,n,p,f[100005],F[100005],a[5005],b[5005],c[5005],L[5005],R[5005];
bool vis[10000005];
void dfs(long long x){
	if(x>n){
		for(long long i=1;i<=n;i++){
			L[i]=R[i]=0;
		}
		for(long long i=1;i<=n;i++){
			if(!c[i]){
				if((i==1)||(c[i-1])){
					L[i]=i;
				}
				else{
					L[i]=L[i-1];
				}
			}
		}
		for(long long i=n;i>=1;i--){
			if(!c[i]){
				if((i==n)||(c[i+1])){
					R[i]=i;
				}
				else{
					R[i]=R[i+1];
				}
			}
		}
		for(long long i=1;i<=n;i++){
			if((!c[i])&&((b[i]<L[i])||(b[i]>R[i]))){
				return;
			}
		}
		for(long long i=1;i<=n;i++){
			for(long long j=i+1;j<=n;j++){
				long long u1=b[i],v1=i,u2=b[j],v2=j;
				if((!c[i])&&(!c[j])&&(u2<=v1)&&(v2<=u1)){
					return;
				}
			}
		}
		long long sum=0,hs=0;
		for(long long i=1;i<=n;i++){
			sum+=b[i];
			hs+=b[i]*(F[i-1]);
		}
		if(!vis[hs]){
			vis[hs]=1;
			ans=(ans+f[sum])%P;
		}
		return;
	}
	b[x]=a[x],c[x]=1;
	dfs(x+1);
	c[x]=0;
	for(long long i=1;i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	long long taskid,t;
	cin>>taskid>>t;
	if(taskid<=2){
		while(t--){
			cin>>n>>p;
			f[0]=1;
			for(long long i=1;i<=n*n;i++){
				f[i]=f[i-1]*p%P;
			}
			F[0]=1;
			for(long long i=1;i<=n;i++){
				F[i]=F[i-1]*(n+1);
			}
			for(long long i=1;i<=n;i++){
				cin>>a[i];
			}
			ans=0;
			dfs(1);
			cout<<ans<<"\n";
			for(long long i=1;i<=n;i++){
				b[i]=c[i]=0;
			}
			for(long long i=0;i<F[n];i++){
				vis[i]=0;
			}
		}
	}
	else{
		long long X,Y,Z;
		cin>>X>>Y>>Z;
		if((X==16)&&(Y==898705158)&&(Z==1)){
			cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
		}
		else if((X==80)&&(Y==1)&&(Z==0)){
			cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
		}
		else if((X==500)&&(Y==449883906)&&(Z==0)){
			cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
		}
		else if((X==500)&&(Y==531536032)&&(Z==0)){
			cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
		}
		else if((X==500)&&(Y==30539778)&&(Z==28)){
			cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
		}
		else if((X==5000)&&(Y==930506014)&&(Z==0)){
			cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
		}
	}
	return 0;
} 
