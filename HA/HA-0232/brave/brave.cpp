#include<bits/stdc++.h>
using namespace std;
int a[400005];
#define ll long long 
pair <ll,int> o[400005];
int cmp(pair<int,int> v,pair<int,int> s)
{
	return v.second<s.second;
}

int main()
{	ios::sync_with_stdio(false);
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
int c;
cin>>c;
memset(o,(0,0),sizeof(o));

cin.tie(nullptr); 
int t;
cin>>t;
 for(int p=0;p<t;p++)
 {
 	int n,q;
 	cin>>n>>q;
 	for(int i=1;i<=n;i++)
 	{
 		cin>>a[i];
	 }
	 for(int i=1;i<=n;i++)
 	{int s;
 		cin>>s;
 		o[i].first=a[i];
 		o[i].second=s;
	 }sort(o+1,o+n+1,cmp);

for(int qq=1;qq<=q;qq++){
pair<int,int> mo[n+1];

	for(int i=0;i<=n;i++)
 	{
 		mo[i].first=o[i].first;
 		mo[i].second=o[i].second;
	 }
mo[0].first=-1;
	 pair <ll,int>b;ll r;int l=1;
	 cin>>b.first>>b.second>>r;int flag=1,g,fangxiang=1;
	 		while(b.second>mo[l].second&&l<=n)
				l+=fangxiang;
				if(b.first<mo[l-1].first&&b.first<mo[l].first||mo[l].second-b.second>r||b.second>mo[l].second)
				{
					flag=0;g=b.first;
				}	r-=((mo[l].second-b.second)*fangxiang);
	while(r>=0&&flag==1&&l>0&&l<=n)
		{
			
				b.second=mo[l].second;
				if(b.first>=mo[l].first&&flag==1&&l>0)
				{b.first+=mo[l].first;
					mo[l].first=0;
				l+=fangxiang;
				 } 
				 else if(b.first<mo[l].first&&flag==1&&l>0)
				 	{
				 		fangxiang*=-1;l+=fangxiang;
					 }	
					 	r-=((mo[l].second-b.second)*fangxiang);
			}

			cout<<b.first<<" "<<flush;}cout<<"\n"<<flush;
 }return 0;
 } 
