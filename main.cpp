#include "Horses.h"
#include "Cows.h"
#include "Humans.h"

int main()
{
	cout << "[Раннє зв'язування]" << endl;
	Horses horse("Буцефал", "Арабська", 4);
	Cows cow("Муся", 20.5, 4);
	Humans human("Іван", "Програміст", 2);

	horse.describe();
	cow.describe();
	human.describe();


	cout << "\n[Пізнє зв'язування]" << endl;

	Mammals* p1 = new Horses("Бабієка", "Іспанська", 4);
	Mammals* p2 = new Cows("Маня", 15.0, 4);
	Mammals* p3 = new Humans("Марія", "Лікар", 2);

	p1->describe();
	p2->describe();
	p3->describe();

	delete p1;
	delete p2;
	delete p3;

	return 0;
}
