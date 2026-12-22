#include <iostream>
using namespace std;
int main()
{
    int n,tmp;cin>>n;
    tmp = n;
    if(n == 1)cout << 1;
    else 
    {
    	for(int i = 2;i*i<=n;i++)
    	{
        	while(tmp>1&&tmp%i == 0)
        	{
            	tmp /= i;
            	cout << i;
            	if(tmp>1) cout << '*';
        	}
    	}
    	if(tmp>1) cout << tmp;
    }
    

}
    