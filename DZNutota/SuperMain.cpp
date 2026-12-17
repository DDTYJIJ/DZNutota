#include <iostream>
#include <Windows.h>
#include <cmath>

int main()
{
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);
	srand(time(NULL));

	int n = 4;
	double x0 = -2, x1 = 0, x2 = 1, x3 = 3;
	double y0 = -1, y1 = -1, y2 = 2, y3 = 14;

	double d0 = y0, d1 = y1, d2 = y2, d3 = y3;

	double a0 = d0, a1 = 0, a2 = 0, a3 = 0;
	std::cout << "Коэффициент a0: " << a0 << "\n";

	for (int PoradokRaznost = 1; PoradokRaznost < n; PoradokRaznost++)
	{
		for (int NomerMove = 0; NomerMove < n - PoradokRaznost; NomerMove++)
		{
			double RazdelRaznosti = 0, dNextRazdelRaznosti = 0;
			double CoordUzla = 0, CoordDalinegoUzla = 0;

			if (NomerMove == 0)
			{
				RazdelRaznosti = d0;
				dNextRazdelRaznosti = d1;
				CoordUzla = x0;
			}
			else if (NomerMove == 1)
			{
				RazdelRaznosti = d1;
				dNextRazdelRaznosti = d2;
				CoordUzla = x1;
			}
			else if (NomerMove == 2)
			{
				RazdelRaznosti = d2;
				dNextRazdelRaznosti = d3;
				CoordUzla = x2;
			}

			if (NomerMove + PoradokRaznost == 1) CoordDalinegoUzla = x1;
			else if (NomerMove + PoradokRaznost == 2) CoordDalinegoUzla = x2;
			else if (NomerMove + PoradokRaznost == 3) CoordDalinegoUzla = x3;

			double current_diff = (dNextRazdelRaznosti - RazdelRaznosti) / (CoordDalinegoUzla - CoordUzla);

			if (NomerMove == 0) d0 = current_diff;
			else if (NomerMove == 1) d1 = current_diff;
			else if (NomerMove == 2) d2 = current_diff;
		}

		if (PoradokRaznost == 1)
		{
			a1 = d0;
			std::cout << "Коэффициент a1: " << a1 << "\n";
		}
		else if (PoradokRaznost == 2)
		{
			a2 = d0;
			std::cout << "Коэффициент a2: " << a2 << "\n";
		}
		else if (PoradokRaznost == 3)
		{
			a3 = d0;
			std::cout << "Коэффициент a3: " << a3 << "\n";
		}
	}

	std::cout << "\nВсе коэффициенты:(" << a0 << ", " << a1 << ", " << a2 << ", " << a3 << ")\n";

	double UtogMnogoChlen = 2;
	double UtogZnachMnogoChlen = 0;
	double Multiplier = 1;

	for (int NomerMove = 0; NomerMove < n; NomerMove++)
	{
		double CoofiMnogoChlen = 0, CoordUzla = 0;

		if (NomerMove == 0) { CoofiMnogoChlen = a0; CoordUzla = x0; }
		else if (NomerMove == 1) { CoofiMnogoChlen = a1; CoordUzla = x1; }
		else if (NomerMove == 2) { CoofiMnogoChlen = a2; CoordUzla = x2; }
		else if (NomerMove == 3) { CoofiMnogoChlen = a3; CoordUzla = x3; }

		UtogZnachMnogoChlen += CoofiMnogoChlen * Multiplier;
		Multiplier *= (UtogMnogoChlen - CoordUzla);
	}

	std::cout << "Результат P(" << UtogMnogoChlen << ") = " << UtogZnachMnogoChlen << "\n";

	return 0;
}
