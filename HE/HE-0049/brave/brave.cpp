#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+10,INF=0x3f3f3f3f3f3f3f3f;;
int c,T,n,q,a[N],x[N],b[N],y[N],t[N],s[N];
int query(int l,int r)
{
	return s[r]-s[l-1];
}
signed main()
{
	freopen("brave.in","r",stdin); 
	freopen("brave.out","w",stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin>>c>>T;
  while(T--)
  {
 	  cin>>n>>q;
 	  for(int i=1;i<=n;++i)cin>>a[i],s[i]=s[i-1]+a[i];
 	  for(int i=1;i<=n;++i)cin>>x[i];
 	  a[0]=INF,a[n+1]=INF; 
    for(int i=1;i<=q;++i)
    {
    	cin>>b[i]>>y[i]>>t[i];
    	if(y[i]>x[n])
    	{
    		cout<<b[i]<<' ';
    		//cout<<"dafa\n";
    		continue;
			}
    	//if(1<=c&&c<=9)
    	{
    		bool dir;
    		bool ok=true;
    		int l,r,nowb=b[i],timee=0;
    		
    		for(int j=1;j<=n;++j)if(x[j]>=y[i])
    		{
    			
    			if(nowb>=a[j]&&x[j]-y[i]<=t[i]){nowb+=a[j],l=j,r=j,dir=false;
    			timee+=x[j]-y[i];
   			  //cout<<"in\n"<<nowb<<'\n';
					}
    			else 
    			{
    				if(nowb>=a[j-1]&&x[j]-y[i]+x[j]-x[j-1]<=t[i])
    				{
    					l=j-1,r=j-1;
    					nowb+=a[j-1];
    					timee+=x[j]-y[i]+x[j]-x[j-1];
    					dir=true; 
						}
						else 
						{
							ok=false; 
							break;
						}
				}
    			break;
				}
				if(!ok)
				{
					cout<<nowb<<' ';
					continue;
				}
    		//先移动到最近的有怪物的坐标 还没做 
    		
				//cout<<dir<<'d'; 
    		while(true)
    		{
    			bool flag=false;
    			if(!dir)while(r+1<=n&&a[r+1]<=nowb&&timee+x[r+1]-x[r]<=t[i])
    			{
   				  //cout<<"右进入";
   				  //cout<<b[r+1]<<"d"; 
    				nowb+=a[r+1];
    				timee+=x[r+1]-x[r];
    				++r;
    				//cout<<r<<' ';
    				flag=true;
					}
					if(flag)dir=true;
					if(timee+x[r]-x[l]>t[i])break;
					if(dir)while(l-1>=1&&a[l-1]<=nowb&&timee+x[l]-x[l-1]<=t[i])
    			{ 
    			//cout<<"左进入";
    				nowb+=a[l-1];
    				timee+=x[l]-x[l-1];
    				--l;
    				flag=true;
    			
					}
						
					if(l==1&&dir||r==n&&!dir)break;
					if(flag)dir=false;
					if(timee+x[r]-x[l]>t[i])break;
					if(!flag)break;
					if(l==1&&r==n)break;
				}
				cout<<nowb<<' ';
			}
    }
    cout<<'\n';
	}
  return 0;  
}

/*

1 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/

/*
1 1

6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
