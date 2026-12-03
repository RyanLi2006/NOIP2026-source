#include<bits/stdc++.h>
using namespace std;


int main(){
cin.tie(nullptr);
cout.tie(nullptr);
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
int c;
int o;
cin>>c;
cin>>o;
for(int i=0;i<o;i++){
	long long n,q;
	cin>>n>>q;
	vector<long long>a(n);
	vector<long long>x(n);
	for(long long j=0;j<n;j++)
	{
		cin>>a[j];
	}
	for(long long j=0;j<n;j++)
	{
		cin>>x[j];
	}
	for(int j=0;j<q;j++){
		long long b,y,t;
		cin>>b>>y>>t;
		int ori=1;
		int l=0;
		if(x[n-1]<y)
		{
			cout<<b<<' ';
			t=0;
		}
		while(t>0)
		{
			if(ori==1){
			for(int k=0;k<n;k++)
			{
				if(x[k]>y)
				{
					t=t-x[k]+y;
					if(t<0){
						cout<<b<<' ';
						t=0;
						break;
					}
					y=x[k];
					if(a[k]>b)
					{
						ori=-1;
						l++;
						if(l==2)
						{
							cout<<b<<' ';
							t=0;
							break;
						}
						k=n;
					}
					else{
						l=0;
						b+=a[k];
						a[k]=0;
					}	
				}
				int tr=1;
				for(int h=n-1;h>=0;h--)
				{
					if(a[h]!=0&&x[h]>y)
					{
						tr=0;
					}
				}
				if(tr==1&&t>0){
					cout<<b<<' ';
					t=0;
					break;
				}
			}
		}
		if(ori==-1){
			for(int k=n-1;k>=0;k--)
			{
				if(x[k]<y)
				{
					t=t+x[k]-y;
					if(t<0){
						cout<<b<<' ';
						t=0;
						break;
					};
					y=x[k];
					if(a[k]>b)
					{
						ori=1;
						l++;
						if(l==2)
						{
							cout<<b<<' ';
							t=0;
							break;
						}
						k=-1;
					}
					else{
						l=0;
						b+=a[k];
						a[k]=0;
					}	
				}
			}
			int tr=1;
				for(int h=0;h<n;h++)
				{
					if(a[h]!=0&&x[h]<y)
					{
						tr=0;
					}
				}
				if(tr==1&&t>0){
					cout<<b<<' ';
					t=0;
					break;
				}
		}
		}
	}
	
	cout<<endl;
	
}
return 0;
}
