#pragma warning(disable:4996)
#include <iostream>


int main()
{
	int giorno, mese, anno, annoprec, annosucc, numgiorni;

	printf("inserire la data in giorno-mese-anno: ");
	scanf("%d-d-%d", &giorno, &mese, &anno);

	annoprec = ((anno - 1) * 365 + ((anno - 1) / 4) - ((anno - 1) / 100) + ((anno - 1) / 400)) % 7;

	numgiorni = 0;

	switch(mese)
		{
		case 12:
			numgiorni += 30;
			break;
	    case 11:
			numgiorni += 31;
			break;
		case 10:
			numgiorni += 30;
			break;
		case 9:
			numgiorni += 31;
			break;
		case  8:
			numgiorni += 31;
			break;
		case 7:
			numgiorni += 30;
			break;
		case 6:
			numgiorni += 31;
			break;
		case 5:
			numgiorni += 30;
			break;
		case 4:
			numgiorni += 31;
			break;
		case 3:
			if ((!(anno % 4) && (anno % 100)) || !(anno % 400))
				numgiorni += 29;
			else numgiorni += 28;
			break;
		}
	switch(giorno)
	{
	case 6:
		printf("il giorno e' Sabato");
		break;
	case 5:
		printf("il giorno e' venerdi");
		break;
	case 4:
		printf("il giorno e' giovedi");
		break;
	case 3:
		printf("il giorno e' mercoledi");
		break;
	case 2:
		printf("il giorno e' martedi");
		break;
	case 1:
		printf("il giorno e' lunedi");
		break;
	case 0:
		printf("il giorno e' domenica");
		break;
	}
	return 0;
}
