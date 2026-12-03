#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int k,x;
}a[600005];
int sumn[600005];
int nd[600005];
int n,q;
int erfen(int pos)
{
	int l=1;int r=n;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(a[mid].x>pos){
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	return l;
}
int solveerfen(int ki,int pos,int t)
{
	int l=1,r=n;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(nd[mid]>ki||a[mid].x-pos>t)
		{
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	return sumn[r]+ki;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].k;
		sumn[i]=sumn[i-1]+a[i].k;
		nd[i]=max(nd[i-1],a[i].k-sumn[i-1]);
	}
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x;
	}
	//题目保障了自动有序 
	for(int i=1;i<=q;i++)
	{
		int b,pos,t;
		cin>>b>>pos>>t;
		int l,r;
		int ct=0;int tmp=-1;int fang=1;
		/*
		for(int j=1;j<=n;j++)
		{
			if(a[j].x>pos)
			{
				tmp=j;
				break;
			}
		}*/
		tmp=erfen(pos);
		if(tmp==n+1){
			cout<<b<<" ";
			continue;
		}
		if(tmp==1){
			cout<<solveerfen(b,pos,t)<<" ";
			continue;
		}
		if(a[tmp].x-pos>t){
			cout<<b<<" ";continue;
		} 
		if(a[tmp].k>b){
			if(tmp==1){
				cout<<b<<" ";continue;
			}
			if(a[tmp-1].k>b){
				cout<<b<<" ";continue;
			}
			if(pos-a[tmp-1].x>t){
				cout<<b<<" ";continue;
			} 
			l=r=tmp-1;
			fang=-1;
			t-=pos-a[tmp-1].x;
			b+=a[tmp-1].k;
			if(t==0){
				cout<<b<<" ";continue;
			}
		}
		else{
			t-=a[tmp].x-pos;
			l=r=tmp;
			b+=a[tmp].k;
			if(t==0){
				cout<<b<<" ";continue;
			}
		}
		while(t)
		{
			//cout<<l<<" "<<r<<" "<<fang<<'\n';
			if(fang==1)
			{
				if(r==n){
					cout<<b<<" ";break;
					break;
				}
				if(a[r+1].x-a[r].x>t){
					cout<<b<<" ";break;
				} 
				if(a[r+1].k>b){
					if(l==1){
						cout<<b<<" ";break;
					}
					if(a[l-1].k>b){
						cout<<b<<" ";break;
					}
					if(a[r].x-a[l-1].x>t){
						cout<<b<<" ";break;
					} 
					l=l-1;
					b+=a[l].k;
					fang=-1;
					t-=a[r].x-a[l-1].x;
					if(t==0){
						cout<<b<<" ";break;
					}
				}
				else{
					t-=a[r+1].x-a[r].x;
					b+=a[r+1].k;
					r=r+1;
					if(t==0){
						cout<<b<<" ";break;
					}
				}
			}
			else{
				if(l==1){
					cout<<b<<" ";break;
				}
				if(a[l].x-a[l-1].x>t){
					cout<<b<<" ";break;
				} 
				if(a[l-1].k>b){
					if(r==n){
						cout<<b<<" ";break;
					}
					if(a[r+1].k>b){
						cout<<b<<" ";break;
					}
					if(a[r+1].x-a[l].x>t){
						cout<<b<<" ";break;
					} 
					r=r+1;
					b+=a[r].k;
					fang=1;
					t-=a[r+1].x-a[l].x;
					if(t==0){
						cout<<b<<" ";break;
					}
				}
				else{
					t-=a[l].x-a[l-1].x;
					l=l-1;
					b+=a[l].k;
					if(t==0){
						cout<<b<<" ";break;
					}
					
				}
			}
		}
	//	cout<<b<<" ";continue;
	}
//	cout<<"!!!";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();cout<<"\n";
	}
}
