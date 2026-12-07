#include<bits/stdc++.h>

using namespace std;


int csdbh,zushu = 0;
long long yinga[105];
long long yingb[105];
long long chilun = 0;
long long ans = 0;
long long zanshi = 0;
long long zanshi2 =0;

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> csdbh >> zushu;
    for(int i = 1;i<=zushu;i++)
    {
		cin >> yinga[i] >> yingb[i];
	}
	if (csdbh>=1&&csdbh<=9)
	{
		zanshi = 1145141919;
		for(int z = 1;z<=zushu;z++)
		{
		for(int l = 0;l<=1000;l++)
		{
			if(yinga[z] == yingb[z])
			{
				zanshi = yinga[z];
			}
			if(yinga[z]%yingb[z]==0)
			{
				zanshi = yinga[z];
			}
			if(yingb[z]%yinga[z]==0)
			{
				zanshi = yingb[z];
			}
			if((yingb[z]+l)%(yinga[z]+l)==0)
			{
				zanshi = min(zanshi,yingb[z]+l);
			}
			if((yinga[z]+l)%(yingb[z]+l)==0)
			{
				zanshi = min(zanshi,yinga[z]+l);
			}
			else
			{
			zanshi = min((yinga[z]+l)*(yingb[z]+l),zanshi);
		    }
		}
		ans = zanshi;
		zanshi = 1145141919;
		cout << ans << "\n";
	    }
	}
	if (csdbh>=10&&csdbh<=12)
	{
	    for(int i = 1;i<=zushu;i++)
        {
		ans = yinga[i]*yingb[i];
		cout << ans << "\n";
	    }
	}
	if (csdbh>=13&&csdbh<=15)
	{
		zanshi2 = 999999999999999999;
		for(int z = 1;z<=zushu;z++)
		{
		for(long long l = 0;l<=10000000;l++)
		{
			if(yinga[z] == yingb[z])
			{
				zanshi2 = yinga[z];
			}
			if(yinga[z]%yingb[z]==0)
			{
				zanshi2 = yinga[z];
			}
			if(yingb[z]%yinga[z]==0)
			{
				zanshi2 = yingb[z];
			}
			if((yingb[z]+l)%(yinga[z]+l)==0)
			{
				zanshi2 = min(zanshi2,yingb[z]+l);
			}
			if((yinga[z]+l)%(yingb[z]+l)==0)
			{
				zanshi2 = min(zanshi2,yinga[z]+l);
			}
			else
			{
			zanshi2 = min((yinga[z]+l)*(yingb[z]+l),zanshi2);
		    }
		}
		ans = zanshi2;
		zanshi2 = 999999999999999999;
		cout << ans << "\n";
	    }
	}
	if (csdbh>=16&&csdbh<=18)
	{
		for(int i = 1;i<=zushu;i++)
        {
		if(yinga[i]>yingb[i])
		ans =(yinga[i]-yingb[i])*2;
		if(yinga[i]<yingb[i])
		ans =(yingb[i]-yinga[i])*2;
		if(yinga[i]==yingb[i])
		ans =yinga[i];
		cout << ans << "\n";
	    }
	}
	if (csdbh==19||csdbh==20)
	{
	}
	
    return 0;
}
