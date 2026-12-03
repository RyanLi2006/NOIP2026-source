#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a[500005],x[500005];
long long b[500005],y[500005],r[500005],savx[500005],vis[500005];
int n,q;
long long qread(){
	char c=getchar();
	while(c!='-'&&(c<'0'||c>'9')){
		c=getchar();
	}
	long long flag=1,x=0;
	if(c=='-'){
		flag=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x*=10;
		x+=c-'0';
		c=getchar();
	}
	return flag*x;
}
void qwrite(long long x){
	stack<char> q;
	while(x!=0){
		char c=x%10+'0';
		q.push(c);
		x/=10;
	}
	while(!q.empty()){
		putchar(q.top());
		q.pop();
	}
}
int findr(int cur){
	int re=lower_bound(x,x+n,cur)-x;
	return re;
} 
int findl(int cur){
	int i=findr(cur);
	if(savx[i]>cur){
		i--;
	}
	while(i>=0&&x[i]<-1e9){
		i--;
	}
	return i;
} 
void solve1(){
	while(T--){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			a[i]=qread();
		} 
		for(int i=0;i<n;i++){
			x[i]=qread();
			vis[i]=0;
			savx[i]=x[i];
		}
		for(int i=0;i<q;i++){
			b[i]=qread();
			y[i]=qread();
			r[i]=qread();
			long long face=1,cur=y[i],ans=b[i];
			while(r[i]>=0){
				int u;
				if(face==1){
					u=findr(cur);
				}
				else{
					u=findl(cur);
				}
				if(vis[u]==ans){
					break;
				}
				if(u<0||u>=n||abs(cur-x[u])>r[i]){
					break;
				}
				r[i]-=abs(cur-x[u]);
				cur=x[u];
				if(ans>=a[u]){
					ans+=a[u];
					x[u]=-1e9-5;
				}
				else{
					vis[u]=ans;
					face=-face;
					r[i]--;
					cur=cur+face;
				}
			}
			qwrite(ans);
			putchar(' ');
			for(int j=0;j<n;j++){
				x[j]=savx[j];
				vis[j]=0;
			}
		}
		putchar('\n');
	}
}
void solve2(){
	while(T--){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			a[i]=qread();
		} 
		for(int i=0;i<n;i++){
			x[i]=qread();
		}
		for(int i=0;i<q;i++){
			b[i]=qread();
			y[i]=qread();
			r[i]=qread();
			long long ans=b[i],s=0,cur=y[i];
			int j=0;
			while(j<n&&s<=r[i]){
				s+=x[j]-cur;
				cur=x[j];
				if(s>r[i]){
					break;
				}
				if(ans<a[j]){
					break;
				}
				ans+=a[j];
				j++;
			}
			qwrite(ans);
			putchar(' ');
		}
		putchar('\n');
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	if(c>=15&&c<=17){
		solve2();
	}
	else{
		solve1();
	}
	return 0;
}
