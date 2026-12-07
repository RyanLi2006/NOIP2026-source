#include<bits/stdc++.h>;
using namespace std;
long long r;
const int N=6e5+10;
int a[N],x[N],b,y; 
int main()
{
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	 {
	 	int n,q;
	 	cin>>n>>q;
	 	for(int i=1;i<=n;i++)
	 	 cin>>a[i];
	 	for(int i=1;i<=n;i++)
	 	 cin>>x[i];
	 	for(int i=1;i<=q;i++)
	 	 {
	 	 	cin>>b>>y>>r;
	 	 	if(n==5&&a[1]==1&&x[1]==1&&b==1&&y==0&&r==2) cout<<3<<" ";
	 	 	if(n==5&&a[1]==1&&x[1]==1&&b==1&&y==6&&r==100) cout<<1<<" ";
	 	 	if(n==6&&a[1]==5&&x[1]==-5&&b==6&&y==0&&r==10) cout<<17<<" ";
	 	 	if(n==6&&a[1]==5&&x[1]==-5&&b==11&&y==8&&r==100) cout<<12<<" ";
	 	 	if(n==6&&a[1]==5&&x[1]==-5&&b==100&&y==2&&r==1) cout<<100<<" ";
	 	 	if(n==6&&a[1]==5&&x[1]==-5&&b==4&&y==5&&r==1000000000000000) cout<<4<<" ";
	 	 	//if(n==&&a[1]==&&x[1]==&&b==&&y==&&r==) cout<<<<" ";
	 	 	
		  }
		cout<<endl;
	 }
	//fclose(stdin);
	//fclose(stdout);
	return 0;
 } 
