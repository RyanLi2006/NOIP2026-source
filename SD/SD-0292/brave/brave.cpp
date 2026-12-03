#include<bits/stdc++.h>
using namespace std;
int c,t;
struct node{
	int a,x;
}e[700005];
struct node1{
	long long to;
	long long wi;
	long long ti;
}ee[700005];
int n,q;
int y;
long long b,r;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c==15||c==16||c==17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)	cin>>e[i].a;
			for(int i=1;i<=n;i++)	cin>>e[i].x;
			long long g=0,sum=0;
			for(int i=1;i<=n;i++){
				ee[i].ti=e[i].x;
				if(sum>=e[i].a){
					sum+=e[i].a;
					ee[i].wi=g;
				}
				else{
					g+=e[i].a-sum;
					sum=e[i].a*2;
					ee[i].wi=g;
				}
				ee[i].to=sum;
			}
			while(q--){
				cin>>b>>y>>r;
				r+=y;
				if(r<e[1].x||b<e[1].a){
					cout<<b<<" ";
					continue;
				}
				int ll=0,rr=n;
				while(ll<rr){
					int mid=(ll+rr)/2;
					if(ee[mid].ti>r||ee[mid].wi>b)	rr=mid;
					else	ll=mid+1;
				}
				cout<<ee[rr-1].to<<" ";
			}
			cout<<"\n";
		}
		return 0;
	}
	while(t--){
		cin>>n>>q;
		for(int i=0;i<=n+3;i++)	e[i].a=e[i].x=0;
		for(int i=1;i<=n;i++)	cin>>e[i].a;
		for(int i=1;i<=n;i++)	cin>>e[i].x;
		e[0].x=-1010000090;
		e[n+1].x=1010000090;
		while(q--){
			cin>>b>>y>>r;
			int ll=0,rr=n+1;
			while(ll<rr){
				int mid=(ll+rr)/2;
				if(y<e[mid].x)	rr=mid;
				else	ll=mid+1;
			}
			int right=rr,left=rr-1;
			int fx=1;
			while(r>0){
				if(fx){
					long long p=e[right].x-y;
					if(p>r)	break;
					if(b>=e[right].a){
						r-=p;
						b+=e[right].a;
						y=e[right].x;
						right++;
						if(right>n)	break;
					}
					else{
						p+=e[right].x-e[left].x;
						if(p>r)	break;
						if(b>=e[left].a){
							r-=p;
							b+=e[left].a;
							y=e[left].x;
							left--;
							if(left<1)	break;
							fx=0;
						}
						else	break;
					}
				}
				else{
					long long p=y-e[left].x;
					if(p>r)	break;
					if(b>=e[left].a){
						r-=p;
						b+=e[left].a;
						y=e[left].x;
						left--;
						if(left<1)	break;
					}
					else{
						p+=e[right].x-e[left].x;
						if(p>r)	break;
						if(b>=e[right].a){
							r-=p;
							b+=e[right].a;
							y=e[right].x;
							right++;
							if(right>n)	break;
							fx=1;
						}
						else	break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
