#include<stdio.h>
#include<conio.h>
class Animal
{
	public:
	virtual void eat()=0;
	{
		cout<<"eating"<<endl;
	}
		virtual void sleep()=0;
	{
		cout<<"sleeping"<<endl;
	}
		virtual void move()=0;
	{
		cout<<"moving"<<endl;
	}

};
class AbsAnimal:public Animal
{
	 void eat()
	{
		cout<<"eating"<<endl;
	}
	void sleep()
	{
		cout<<"sleeping"<<endl;
	}
};
class Tiger:public AbsAnimal
{
	public:
	void move()
	{
		cout
	}
}
};








