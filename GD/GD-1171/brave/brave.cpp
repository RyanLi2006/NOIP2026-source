#include<bits/stdc++.h>
#define lp long long
using namespace std;
int Case,T;
const int uuu=20;
int n,q;
lp a[500005],x[500005];
lp pr_e_[500005],sub[500005];
void Solver1();
void SolverB();
void SolverC();
void SolverMax();
int main(){
	ios::sync_with_stdio(false),cin.tie(NULL),cout.tie(NULL);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>Case;
	if(0<=Case&&Case<=9) Solver1();
	else if(10<=Case&&Case<=12) SolverB();
	else if(15<=Case&&Case<=17) SolverC();
	else SolverMax();
	return 0;
}
void Solver1(){
	cin>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		for(int i=1;i<=n;++i)
			cin>>x[i];
		x[0]=-1e16,x[n+1]=1e16;
		for(int i=1;i<=q;++i){
			int Y;
			lp Beat,Timer;
			cin>>Beat>>Y>>Timer;
			int r=lower_bound(x,x+n+2,Y)-x,l=r-1,p=1,Stop_=0;
			while(true){
				if(p==-1&&l==0) break;
				if(p==1&&r==n+1) break;
				if(Stop_==2) break;
				if(p==1){
					if(x[r]-Y>Timer) break;
					Timer-=(x[r]-Y),Y=x[r];
					if(Beat>=a[r]) Beat+=a[r],Stop_=0,r++;
					else ++Stop_,p=-1;
				}
				else{
					if(Y-x[l]>Timer) break;
					Timer-=(Y-x[l]),Y=x[l];
					if(Beat>=a[l]) Beat+=a[l],Stop_=0,l--;
					else ++Stop_,p=1;
				}
			}
			cout<<Beat;
			if(i<q) cout<<' ';
			else cout<<'\n';
		}
	}
}
void SolverB(){
	cin>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		pr_e_[0]=0LL,sub[n+1]=0LL;
		for(int i=1;i<=n;++i)
			pr_e_[i]=a[i]+pr_e_[i-1];
		for(int i=n;i>=1;--i)
			sub[i]=a[i]+sub[i+1];
		for(int i=1;i<=n;++i)
			cin>>x[i];
		x[0]=-1e16,x[n+1]=1e16;
		for(int i=1;i<=q;++i){
			int Y;
			lp Beat,Timer;
			cin>>Beat>>Y>>Timer;
			int r=lower_bound(x,x+n+2,Y)-x,l=r-1,p=1,Stop_=0;
			while(true){
				if(p==-1&&l==0) break;
				if(p==1&&r==n+1) break;
				if(Stop_==2) break;
				if(r-l>=30) break;
				if(p==1){
					if(x[r]-Y>Timer) break;
					Timer-=(x[r]-Y),Y=x[r];
					if(Beat>=a[r]) Beat+=a[r],Stop_=0,r++;
					else ++Stop_,p=-1;
				}
				else{
					if(Y-x[l]>Timer) break;
					Timer-=(Y-x[l]),Y=x[l];
					if(Beat>=a[l]) Beat+=a[l],Stop_=0,l--;
					else ++Stop_,p=1;
				}
			}
			if(Beat>=30){
				int End;
				if(p==1){
					End=upper_bound(x,x+n+2,Y+Timer)-x-1;
					Beat+=(pr_e_[End]-pr_e_[r-1]);
				}
				else{
					End=lower_bound(x,x+n+2,Y-Timer)-x;
					Beat+=(sub[End]-sub[l+1]);
				}
			}
			cout<<Beat;
			if(i<q) cout<<' ';
			else cout<<'\n';
		}
	}
}
void SolverC(){
	cin>>T;
	while(T--){
		cin>>n>>q;
		sub[0]=0LL;
		for(int i=1;i<=n;++i)
			cin>>a[i],sub[i]=sub[i-1]+a[i];
		for(int i=1;i<=n;++i)
			cin>>x[i];
		x[0]=-1e16,x[n+1]=1e16;
		lp now=0LL;
		pr_e_[0]=0LL;
		for(int i=1;i<=n;++i)
			if(now<a[i]) pr_e_[i]=pr_e_[i-1]+(a[i]-now),now=a[i]+a[i];
			else pr_e_[i]=pr_e_[i-1],now=now+a[i];
		pr_e_[n+1]=1e16; 
		for(int i=1;i<=q;++i){
			int Y;
			lp Beat,Timer;
			cin>>Beat>>Y>>Timer;
			int End1=upper_bound(pr_e_,pr_e_+n+2,Beat)-pr_e_-1,End2=upper_bound(x,x+n+2,Y+Timer)-x-1;
			int End=min(End1,End2);
			Beat=(Beat+sub[End]);
			cout<<Beat;
			if(i<q) cout<<' ';
			else cout<<'\n';
		}
	}
}
void SolverMax(){
	cin>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		pr_e_[0]=0LL,sub[n+1]=0LL;
		for(int i=1;i<=n;++i)
			pr_e_[i]=a[i]+pr_e_[i-1];
		for(int i=n;i>=1;--i)
			sub[i]=a[i]+sub[i+1];
		for(int i=1;i<=n;++i)
			cin>>x[i];
		x[0]=-1e16,x[n+1]=1e16;
		int Base=sqrt(n)*uuu;
		for(int i=1;i<=q;++i){
			int Y;
			lp Beat,Timer;
			cin>>Beat>>Y>>Timer;
			int r=lower_bound(x,x+n+2,Y)-x,l=r-1,p=1,Stop_=0;
			while(true){
				if(p==-1&&l==0) break;
				if(p==1&&r==n+1) break;
				if(Stop_==2) break;
				if(r-l>=Base) break;
				if(p==1){
					if(x[r]-Y>Timer) break;
					Timer-=(x[r]-Y),Y=x[r];
					if(Beat>=a[r]) Beat+=a[r],Stop_=0,r++;
					else ++Stop_,p=-1;
				}
				else{
					if(Y-x[l]>Timer) break;
					Timer-=(Y-x[l]),Y=x[l];
					if(Beat>=a[l]) Beat+=a[l],Stop_=0,l--;
					else ++Stop_,p=1;
				}
			}
			if(Beat>=Base){
				int End;
				if(p==1){
					End=upper_bound(x,x+n+2,Y+Timer)-x-1;
					Beat+=(pr_e_[End]-pr_e_[r-1]);
				}
				else{
					End=lower_bound(x,x+n+2,Y-Timer)-x;
					Beat+=(sub[End]-sub[l+1]);
				}
			}
			cout<<Beat;
			if(i<q) cout<<' ';
			else cout<<'\n';
		}
	}
}
