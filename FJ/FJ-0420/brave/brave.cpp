#include<bits/stdc++.h>
#include<cstdio>
using namespace std;
long long a[600005];
long long b[10000005];
long long d[10000005];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		long long n,q,x,bj,yj,rj;
		cin>>n>>q;
		for(int j=1;j<=n;j++) cin>>a[j];
		for(int s=1;s<=n;s++){
			cin>>x;
			b[x]=1;
			d[x]=a[s];
		}
		for(int j=0;j<q;i++)
		{
			long long k=1;
			cin>>bj>>yj>>rj;
			for(int i=1;i<rj;i++)
		    {
			    if(k%2==1) bj++;
			    else bj--;
			    if(b[bj]>0&&yj>=d[bj]){
				    yj+=d[bj];
				    b[bj]=0;
			    }
			    if(b[bj]>0&&yj<d[bj]){
				    k++;
			    }
		    }
		    cout<<yj<<" ";
		}	
		cout<<endl;
	}
	return 0;
}













































































