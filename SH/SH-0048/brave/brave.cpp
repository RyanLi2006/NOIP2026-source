#include<bits/stdc++.h>
#define lll long long
using namespace std;
const int N=5e5+10;
int C,T;
int n,q;
lll a[N],x[N];
lll b[N],y[N],r[N];
void inpt(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i];
}
void solve(){
	
}
void solveBF(){
	for(int k=1;k<=q;k++){
		int st=lower_bound(x+1,x+n+1,y[k])-x;
		if(y[k]>=x[n]){
			cout<<b[k]<<" ";
			continue;
		}
		int L=st-1,R=st;
		lll timer=0,pos=y[k],atc=b[k];
		while(timer<=r[k] && (atc>=a[R] || atc>=a[L])){
			while(timer<=r[k] && R<=n){
				timer+=abs(pos-x[R]);
				pos=x[R];
				if(atc>=a[R] && timer<=r[k]){
					atc+=a[R];
					R++;
				}
				else if(atc<a[R]) break;
			}
			if(R>n) break;
			if(L<1 && atc<a[R]) break;
			while(timer<=r[k] && L>=1){
				timer+=abs(pos-x[L]);
				pos=x[L];
				if(atc>=a[L] && timer<=r[k]){
					atc+=a[L];
					L--;
				}
				else if(atc<a[L]) break;
				//cout<<pos<<" "<<timer<<"\n";
			}
			if(L<1) break;
			if(R>n && atc<a[L]) break;
		}
		cout<<atc<<" ";
	}
	cout<<"\n";
}
lll pre[N];
void solveB(){
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	pre[n+1]=pre[n];
	for(int k=1;k<=q;k++){
		int st=lower_bound(x+1,x+n+1,y[k])-x;
		if(y[k]>=x[n]){
			cout<<b[k]<<" ";
			continue;
		}
		int L=st-1,R=st;
		lll timer=0,pos=y[k],atc=b[k],Dx=1;
		while(timer<=r[k] && (atc>=a[R] || atc>=a[L]) && atc<30){
			while(timer<=r[k] && R<=n && atc<30){
				timer+=abs(pos-x[R]);
				pos=x[R];
				if(atc>=a[R] && timer<=r[k]){
					atc+=a[R];
					R++;
				}
				else if(atc<a[R]){
					Dx=-1;
					break;
				}
			}
			if(R>n) break;
			if(L<1 && atc<a[R]) break;
			while(timer<=r[k] && L>=1 && atc<30){
				timer+=abs(pos-x[L]);
				pos=x[L];
				if(atc>=a[L] && timer<=r[k]){
					atc+=a[L];
					L--;
				}
				else if(atc<a[L]){
					Dx=1;
					break;
				}
			}
			if(L<1) break;
			if(R>n && atc<a[L]) break;
			//cout<<L<<" "<<R<<" "<<timer<<"\n";
		}
		if(atc>=30){
			if(Dx==1){
				lll mx_to=pos+r[k]-timer;
				lll mx=upper_bound(x+1,x+n+1,mx_to)-x-1;
				if(mx_to>=x[n]) mx=n;
				atc+=pre[mx]-pre[R-1];
			}
			if(Dx==-1){
				lll mn_to=pos-(r[k]-timer);
				lll mn=lower_bound(x+1,x+n+1,mn_to)-x;
				if(mn_to<=x[1]) mn=1;
				atc+=pre[L]-pre[mn-1];
			}
		}
		cout<<atc<<" ";
	}
	cout<<"\n";
}
lll ap[N];
lll mxap[N][25];
void workC(){
	for(int i=1;i<=n;i++) mxap[i][0]=ap[i];
	for(int j=1;j<=20;j++){
		for(int i=1;i<=n;i++){
			if(i+(1<<j)-1>n) continue;
			mxap[i][j]=max(mxap[i][j-1],mxap[i+(1<<(j-1))][j-1]);
		}
	}
}
lll qryC(int LL,int RR){
	int t=log2(RR-LL+1);
	return max(mxap[LL][t],mxap[RR-(1<<t)+1][t]);
}
bool check(lll atc,int X){
	return atc>=qryC(1,X);
}
void solveC(){
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	pre[n+1]=pre[n];
	for(int i=1;i<=n;i++) ap[i]=a[i]-pre[i-1];
	workC();
	for(int k=1;k<=q;k++){
		lll mx_to=y[k]+r[k];
		lll mx=upper_bound(x+1,x+n+1,mx_to)-x-1;
		if(mx_to>=x[n]) mx=n;
		int LL=1,RR=mx,ans=0;
		while(LL<=RR){
			int mid=(LL+RR)/2;
			if(check(b[k],mid)) LL=mid+1,ans=mid;
			else RR=mid-1;
		}
		lll atc=b[k]+pre[ans];
		cout<<atc<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>C>>T;
	while(T--){
		inpt();
		if((1<=C && C<=9) || (13<=C && C<=14)) solveBF();
		else if(10<=C && C<=12) solveB();
		else if(15<=C && C<=17) solveC();
	}
	return 0;
}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

*/
