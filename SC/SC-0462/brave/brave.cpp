#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF=0x3f3f3f3f;
const ll LINF=0x3f3f3f3f3f3f3f3f;
long long int a,b,c,d,e[500005],f[500005];
long long int g,h,k,l=1,m,n,x=1;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>a>>b;
	for(int i=1;i<=b;++i)
	{
    	cin>>c>>d;
	    for(int j=1;j<=c;++j)
		{
		    cin>>e[j];
    	}
    	for(int j=1;j<=c;++j)
		{
    		cin>>f[j];
		}
		for(int j=1;j<=d;++j)
		{
			
			cin>>g>>h>>k;
			x=1;
			long long int y;
			l=1;
			m=c;
			if(h<f[l])
			{ 
			   n=1;
			}else{
				if(h>f[m])
				{
					n=c+1;
				}else{
		            while(l<m)
					{
				        y=(l+m)/2;
				        if(m-l==1)
						{
					       n=m;
					       break;
				        }
			            if(h>f[y])
						{
				        	l=y;
			        	}
			        	if(h<f[y])
						{
					       m=y;
				        }
			        }
    	        }
            } 
				l=n-1;
				m=n;
				while(k)
				{
				   if(m>c or l<1)
				   {
					  break;
			        }
				    if(x==1)
					{
					  cout<<k<<endl;
				      k=k-(f[l]+h)*x; 
					  if(k<0)
					  {
						break;
					  }
					h=f[m];
					cout<<g<<endl;
					g+=e[m];
					h=f[m];
					m++;
				}else{
					x=(-1)*x;
					if(e[m]>g and e[l]>g)
					{
						break;
					}
				} 
		    }
		}
				cout<<g<<endl;
	}
	//cout<<endl;
	fclose(stdin);
	fclose(stdout);
    
	return 0;
}