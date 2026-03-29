#include<iostream>
#include<conio.h>
using namespace std;
class find_max{
	private:
		int mx;
	public:
		find_max(int x, int y)
		{
			cout<<"What is Max between "<<x<<" and "<<y<<" ?"<<endl;
			if(x>y)
			{
				cout<<"Max is "<<x<<endl;
	
			}
			else
			{
				cout<<"Max is "<<y<<endl;
			}
		}
		find_max(int x, int y , int z)
		{
			cout<<"What is Max between "<<x<<" and "<<y<<" and "<<z<<" ?"<<endl;
			if(x>y && x>z)
			{
				mx = x;
			}
			else if (y>x && y>z)
			{
				mx = y;
				
			}
			else
			{
				mx = z;
			}
			cout<<"Max is "<<mx<<endl;
		}
		
};
int main()
{
	find_max a(100,9999), b (25, 96,72);
	getch();
	return 0;
}
