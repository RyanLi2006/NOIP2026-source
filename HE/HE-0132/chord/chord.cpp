#include<bits/stdc++.h> 
using namespace std;
long long mmm,t,x,y,z,dacha;
long long a,b,c,i=0,xiaobeishu,dayueshu;
long long ans;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>mmm>>t;
for(int ccc=1;ccc<=t;ccc++)
{
	cin>>a>>b;
	
	//cout<<ccc<<"次"<<endl;
	if(a==b) 
	{
		cout<<a<<endl;
		continue;
	}
	if(a<b) swap(a,b);
	dacha=a-b;
	x=a;y=b;
	while(true)//计算最小公倍数 
	{
		if(x%y==0) 
		{
			dayueshu=y;
	        xiaobeishu=(a/y)*(b/y)*y;
	        //cout<<xiaobeishu<<"和"<<dayueshu<<endl;
	        break;
		}
		else
		{
			z=x;
			x=y;
			y=z%y;
		}
	}
	ans=xiaobeishu;
	if(a-b==1) 
	{
		cout<<xiaobeishu<<endl;
		continue;
	}
	if(b<a-b)
	{
		for(long long i=0;b+i<=dacha;i++)
	    {
            if((a+i)%(b+i)==0&&a+i<ans&&dacha%(b+i)==0)
            {
        	    ans=a+i;
        	    //cout<<i<<endl;
        	    break;
		    }
	    }
	    cout<<ans<<endl;
	}
    else
    {
	    if(b%dacha!=0) c=(b/dacha+1)*dacha-b;
        else c=0;
        if(a+c<ans)
        {
            ans=(a+c)*((b+c)/dacha);
            cout<<ans<<endl;
            break;
		}
	    
	}
	
}
	return 0; 
}
