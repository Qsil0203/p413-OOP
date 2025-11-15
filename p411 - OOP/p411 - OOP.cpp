#include <iostream>
#include <vector>

class Book {
private: 
    std::string author;
    std::string name;
    std::string publisher;
    int year;
    int number_page;

public:

    std::string getAuthor() const {
        return author;
    }

    std::string getPublisher() const {
        return publisher;
    }

    int getYear() const {
        return year;
    }

    Book(const std::string& author,const std::string& name, const std::string& publisher, int year, int number_page) {
        this->author = author;
        this->name = name;
        this->number_page = number_page;
        this->publisher = publisher;
        this->year = year;
    }

    void printInfo() const {
        std::cout << "Author: " << author << std::endl;
        std::cout << "Name: " << name << std::endl;
        std::cout << "Publisher: " << publisher << std::endl;
        std::cout << "Year of publication: " << year << std::endl;
        std::cout << "Number of pages: " << number_page << std::endl << std::endl;
    }

  

};

  void SearchByAuthor(const std::vector<Book>& library, const std::string& author_name) {
        std::cout << "\n======= Поиск книг автора " << author_name << " ======" << std::endl;
        bool found = false;

        for (const auto& book : library) {
            if (book.getAuthor() == author_name) {
                book.printInfo();
                found = true;
            }
        }

        if (!found) {
            std::cout << "Книги данного автора не найдены." << std::endl;
        }
  }

  void SearchByPublisher(const std::vector<Book>& library, const std::string& publisher) {
      std::cout << "\n======= Поиск книг по изданию " << publisher << " ======" << std::endl;
      bool found = false;

      for (const auto& book : library) {
          if (book.getPublisher() == publisher) {
              book.printInfo();
              found = true;
          }
      }

      if (!found) {
          std::cout << "Книги данного издания не найдены." << std::endl;
      }
  }

  void SearchByYear(const std::vector<Book>& library, int year) {
      std::cout << "\n======= Поиск книг по году создания " << year << " ======" << std::endl;
      bool found = false;

      for (const auto& book : library) {
          if (book.getYear() == year) {
              book.printInfo();
              found = true;
          }
      }

      if (!found) {
          std::cout << "Книги данного года создания не найдена(ы)." << std::endl;
      }
  }

int main()
{
    setlocale(LC_ALL, "RU");

    std::vector<Book> library = {
       { "Л.Н. Толстой", "Война и мир", "Классика", 1869, 1225 },
       { "Ф.М. Достоевский", "Преступление и наказание", "Классика", 1866, 500 },
       { "А.С. Пушкин", "Евгений Онегин", "Разные издания", 1833, 250 },
       { "М.А. Булгаков", "Мастер и Маргарита", "Советский писатель", 1966, 480 },
       { "И.С. Тургенев", "Отцы и дети", "Лань", 1862, 400 },
       { "Н.В. Гоголь", "Мертвые души", "Просвещение", 1842, 350 },
       { "А.П. Чехов", "Вишневый сад", "АСТ", 1904, 120 },
       { "И.А. Гончаров", "Обломов", "Детская литература", 1859, 520 },
       { "М.Ю. Лермонтов", "Герой нашего времени", "Эксмо", 1840, 280 },
       { "А.И. Солженицын", "Архипелаг ГУЛАГ", "YMCA Press", 1973, 600 }
    };

    SearchByAuthor(library, "Л.Н. Толстой");

    SearchByPublisher(library, "Эксмо");

    SearchByYear(library, 1973);

}

