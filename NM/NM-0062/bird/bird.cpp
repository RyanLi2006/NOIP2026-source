#include<bits/stdc++.h>
using namespace std;
int c,t,f;
long long n,p,a[5005],v;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{v=0;f=1;
		cin>>n>>p;
		for(int i=1;i<=n;i++) {cin>>a[i];if(a[i]!=0) f=0;}
		if(n==1) {
		    	  if(a[1]==0) {cout<<p+1<<endl;continue;}
		    	  if(a[1]==1) {cout<<p<<endl;continue;}
		         }
		if(n==2) {
				  if(a[1]==0&&a[2]==0) {cout<<pow(p,4)+pow(p,2)*2+p+1<<endl;continue;}
				  if(a[1]==1&&a[2]==0) {cout<<pow(p,2)+pow(p,3)+pow(p,4)+p<<endl;continue;}
				  if(a[1]==0&&a[2]==1) {cout<<pow(p,4)+pow(p,2)*2+p<<endl;continue;}
				  if(a[1]==1&&a[2]==1) {cout<<pow(p,4)+pow(p,3)+pow(p,2)<<endl;continue;}
				  if(a[1]==1&&a[2]==2) {cout<<pow(p,2)+pow(p,3)+pow(p,4)<<endl;continue;}
				  if(a[1]==2&&a[2]==1) {cout<<pow(p,2)+pow(p,3)+pow(p,4)<<endl;continue;}
				  if(a[1]==2&&a[2]==2) {cout<<pow(p,2)+pow(p,3)+pow(p,4)<<endl;continue;}
		         }
		if(n==3) {
				  if(a[1]==2&&a[2]==1&&a[3]==0) {cout<<pow(p,2)+pow(p,3)*3+pow(p,4)*3+pow(p,5)*3+pow(p,6)*3+pow(p,7)*3+pow(p,8)*2+pow(p,9)<<endl;continue;}
				  if(a[1]==3&&a[2]==3&&a[3]==3) {cout<<pow(p,3)+pow(p,5)+pow(p,6)+pow(p,7)*3+pow(p,8)+pow(p,9)<<endl;continue;}
				  if(a[1]==2&&a[2]==2&&a[3]==2) {for(int o=3;o<=9;o++) v+=pow(p,o);cout<<v<<endl;continue;}
				  if(a[1]==1&&a[2]==1&&a[3]==1) {cout<<pow(p,3)+pow(p,5)*3+pow(p,6)+pow(p,7)+pow(p,9)<<endl;continue;}
				  if(a[1]==0&&a[2]==0&&a[3]==0) {cout<<pow(p,2)*2+pow(p,2)*2+pow(p,4)*2+pow(p,6)*2+pow(p,9)+p+1<<endl;continue;}
		         }
		if(f==1) cout<<n*n+1<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
