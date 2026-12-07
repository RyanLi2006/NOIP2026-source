#include<bits/stdc++.h>

using namespace std;

int csdbh,zushu = 0;
int mwsl;
long long tiaozhan;
long long yzzb = 0;
int fangx = 0;
long long mwgjl[100005];
long long mwgjljl[100005];
long long mwzb[100005];
long long kgj[100005];
long long kzb[100005];
long long ksc[100005];


void tzyc(int tzcs)
{
       yzzb = kzb[tzcs];
       fangx = 1;
	   for(long long o = 1;o<=ksc[tzcs];o++)
	   {
			yzzb+=fangx;
			for(int y = 1;y<=mwsl;y++)
			{
			if(yzzb == mwzb[y])
			{
				if(kgj[tzcs]>=mwgjl[y])
				{
					kgj[tzcs]+=mwgjl[y];
					mwgjl[y] = 0;
				}
			    if(kgj[tzcs]<=mwgjl[y])
				{
					fangx-=fangx*2;
				}	
			}
		 }
	}	
		for(int b = 1;b<=mwsl;b++)
		{
			mwgjl[b]=mwgjljl[b];
		}
}


int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> csdbh >> zushu;
    if((csdbh>=1&&csdbh<=14)||(csdbh>=18&&csdbh<=25))
    {
    for(int i = 1;i<=zushu;i++)
    {
		cin >> mwsl >> tiaozhan;
		for(int j = 1;j<=mwsl;j++)
		{
			cin >> mwgjl[j];
			mwgjljl[j]=mwgjl[j];
		}
		for(int o = 1;o<=mwsl;o++)
		{
			cin >> mwzb[o];
		}
		for(int p = 1;p<=tiaozhan;p++)
		{
			cin >> kgj[p] >> kzb[p] >> ksc[p];
		}
		for(int h = 1;h<=tiaozhan;h++)
		{
			tzyc(h);
			cout << kgj[h] << " ";
		}
		cout << "\n";
		for (int v = 1;v<=mwsl;v++)
		{
          mwgjl[v] = 0;
          mwgjljl[v] = 0;
          mwzb[v] = 0;
		}
		for (int m = 1;m<=tiaozhan;m++)
		{
          kgj[m] = 0;
          kzb[m] = 0;
          ksc[m] = 0;
		}
	}
    }
    if(csdbh>=15&&csdbh<=17)
    {
		for(int i = 1;i<=zushu;i++)
    {
		cin >> mwsl >> tiaozhan;
		for(int j = 1;j<=mwsl;j++)
		{
			cin >> mwgjl[j];
		}
		for(int o = 1;o<=mwsl;o++)
		{
			cin >> mwzb[o];
		}
		for(int p = 1;p<=tiaozhan;p++)
		{
			cin >> kgj[p] >> kzb[p] >> ksc[p];
		}
		for(int h = 1;h<=tiaozhan;h++)
		{
			yzzb=kzb[h];
			for(int p = 1;p<=mwsl;p++)
			{
			   if(kgj[h]>=mwgjl[p])
			   {
				kgj[h]+=mwgjl[p];
				}
			    if(kgj[h]<=mwgjl[p]||yzzb+ksc[h]<mwzb[p])
				{
					break;
				}
			}
			cout << kgj[h] << " ";
		}
		cout << "\n";
		for (int v = 1;v<=mwsl;v++)
		{
          mwgjl[v] = 0;
          mwzb[v] = 0;
		}
		for (int m = 1;m<=tiaozhan;m++)
		{
          kgj[m] = 0;
          kzb[m] = 0;
          ksc[m] = 0;
		}
	}
	}
    
    return 0;
}
