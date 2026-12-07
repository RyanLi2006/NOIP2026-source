#include<bits/stdc++.h>

using namespace std;


int csdbh,zushu = 0;
long long yinga[105];
long long yingb[105];
long long chilun = 0;
long long ans = 0;

void jiejue(long long i,long long j)
{
	ans = 0;
	if (i == j){ans = i;}
	if (i%j == 0){ans = i;}
	if (j%i == 0){ans = j;}
}

int main()
{
    //freopen("chord.in","r",stdin);
    //freopen("chord.out","w",stdout);
    cin >> csdbh >> zushu;
    for(int i = 1;i<=zushu;i++)
    {
		cin >> yinga[i] >> yingb[i];
	}
	if (csdbh>=0&&csdbh<=9)
	{
	}
	if (csdbh>=10&&csdbh<=12)
	{
	}
	if (csdbh>=13&&csdbh<=15)
	{
	}
	if (csdbh>=16&&csdbh<=18)
	{
	}
	if (csdbh==19||csdbh==20)
	{
	}
	for(int i = 1;i<=zushu;i++)
    {
		jiejue(yinga[i],yingb[i]);
		cout << ans << "/n";
	}
	
    return 0;
}
