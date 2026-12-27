#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "algo.h"

#include <iterator>
#include <QString>

#include <deque>
#include <string>
#include <algorithm>
#include <random>

 static std::deque<std::string> tea {
    "Чай Лунцзин",
    "Эрл Грей",
    "Сенча",
    "Пуэр",
    "Дарджилинг",
    "Ассам",
    "Матча",
    "Ганпаудер",
    "Оолонг",
    "Лапсанг Сушонг"
};

static std::deque<std::string> cakes {
    "Красный бархат",
    "Наполеон",
    "Медовик",
    "Тирамису",
    "Прага",
    "Чизкейк",
    "Захер",
    "Эстерхази",
    "Морковный торт",
    "Чёрный лес",
};

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow) {
    ui->setupUi(this);
    ApplyModel();
    }
    MainWindow::~MainWindow() {
        delete ui;
    }

    void MainWindow::ApplyModel(){
        //очищаем виджет
        ui->list_widget->clear();

        //выводим элементы дека с индексами
        for (std::size_t i = 0; i < deque_model_.items.size(); i++) {
            QString value = QString::fromStdString(deque_model_.items[i]);
            ui->list_widget->addItem(QString::number(i) + ":" + value);
        }
        //добавляем строку end
        ui->list_widget->addItem("end");

        //отображаем размер дека
        ui->txt_size->setText(QString::number(deque_model_.items.size()));

        //доступность кнопок
        const bool is_empty = deque_model_.items.empty();

        ui->btn_pop_front->setEnabled(!is_empty);
        ui->btn_pop_back->setEnabled(!is_empty);
        ui->btn_erase->setEnabled(!is_empty);
        
        ApplyIterator();
    }

    void MainWindow::ApplyIterator(){
        //определяем позицию вектора
        auto index = std::distance(deque_model_.items.begin(), deque_model_.iterator);

        //выделяем текущую строку
        ui->list_widget->setCurrentRow(index);

        //проверяем границы дека
        const bool is_begin = deque_model_.iterator == deque_model_.items.begin();
        const bool is_end = deque_model_.iterator == deque_model_.items.end();

        //управляем доступностью кнопок
        ui->btn_dec_iterator->setEnabled(!is_begin);
        ui->btn_inc_iterator->setEnabled(!is_begin);
        ui->btn_erase->setEnabled(!is_end);
        ui->btn_edit->setEnabled(!is_end);

        //отображаем позицию(по условию есть а в видео нет)
        //ui->txt_position->setText(QString::numbers(index));

        //отображаем значение элемента
        if (!is_end) {
            QString value = QString::fromStdString(*deque_model_.iterator);
            ui->txt_elem_content->setText(value);
        } else {
            ui->txt_elem_content->clear();
        }
    }

    void MainWindow::on_btn_clear_clicked() {
        //очищаем дек
        deque_model_.items.clear();
        // итератор в начало
        deque_model_.iterator = deque_model_.items.begin();
        //обновить модель
        ApplyModel();
    }

    void MainWindow::on_btn_push_front_clicked() {
        //текст из поля ввода
        std::string value = ui->txt_elem_content->text().toStdString();
        //эдемент в начало дека
        deque_model_.items.push_front(value);
        //итератор в начало 
        deque_model_.iterator = deque_model_.items.begin();
        //обновить модель
        ApplyModel();
    }

    void MainWindow::on_btn_push_back_clicked() {
        //текст из поля ввода
        std::string value = ui->txt_elem_content->text().toStdString();
        //эдемент в конец дека
        deque_model_.items.push_back(value);
        //итератор в начало 
        deque_model_.iterator = deque_model_.items.begin();
        //обновить модель
        ApplyModel();
    }

    void MainWindow::on_btn_pop_front_clicked() {
        //пустой ли дек
        if (deque_model_.items.empty()) {
            return;
        }
        //удалить первый элемент
        deque_model_.items.pop_front();
        //итератор в начало 
        deque_model_.iterator = deque_model_.items.begin();
        //обновить модель
        ApplyModel();
    }

    void MainWindow::on_btn_pop_back_clicked() {
        //пустой ли дек
        if (deque_model_.items.empty()) {
            return;
        }
        //удалить последний элемент
        deque_model_.items.pop_back();
        //итератор в начало 
        deque_model_.iterator = deque_model_.items.begin();
        //обновить модель
        ApplyModel();
    }

    void MainWindow::on_btn_insert_clicked() {
        //получаем текст 
        std::string value = ui->txt_elem_content->text().toStdString();
        //вставляем элемент на позицию итератора
        deque_model_.items.insert(deque_model_.iterator, value);
        //итератор в начало
        deque_model_.iterator = deque_model_.items.begin();
        //обновить модель
        ApplyModel();
    }

    void MainWindow::on_btn_erase_clicked() {
        //находиться ли итератор на END
        if (deque_model_.iterator == deque_model_.items.end()) {
            return;
        }
        //удаляем элемент по итератору
         deque_model_.items.erase(deque_model_.iterator);
        //устанавливаем итератор в начало 
        deque_model_.iterator = deque_model_.items.begin();
        //обновляем можель
        ApplyModel();
    }

    void MainWindow::on_btn_begin_clicked() {
        //устанавливаем итератор в начало 
        deque_model_.iterator = deque_model_.items.begin();
        ApplyIterator ();
    }

        void MainWindow::on_btn_end_clicked() {
        //устанавливаем итератор в конец 
        deque_model_.iterator = deque_model_.items.end();
        ApplyIterator ();
    }

        void MainWindow::on_btn_inc_iterator_clicked() {
        //итератор на end? 
        if (deque_model_.iterator == deque_model_.items.end()){
            return;
        }
        //увеличить наединицу итератор
        ++ deque_model_.iterator ;
        
        ApplyIterator ();
    }

        void MainWindow::on_btn_dec_iterator_clicked() {
        //итератор на end? 
        if (deque_model_.iterator == deque_model_.items.begin()){
            return;
        }
        //увеличить наединицу итератор
        --deque_model_.iterator ;
        
        ApplyIterator ();
    }

    void MainWindow::on_list_widget_currentRowChanged(int currentRow){
        //корректность номера строки
        if(currentRow < 0) {
            return;
        }
        //итератор на выбраную позицию 
        deque_model_.iterator = deque_model_.items.begin() + currentRow;
        //обновляем отображение итератора
        ApplyIterator();
    }
    //Заготовки
    void MainWindow::on_btn_tea_clicked(){
        //присваиваем деку готовую заготовку
        deque_model_.items = tea;
        deque_model_.iterator = deque_model_.items.begin();
        ApplyModel ();
    }

    void MainWindow::on_btn_cakes_clicked(){
        //присваиваем деку готовую заготовку
        deque_model_.items = cakes;
        deque_model_.iterator = deque_model_.items.begin();
        ApplyModel ();
    }

    //Бинарный поиск
    void MainWindow::on_btn_lower_clicked(){
        if (!std::is_sorted(deque_model_.items.begin(),deque_model_.items.end())){
            return;
        }
        std::string value = ui->txt_elem_content->text().toStdString();
        deque_model_.iterator = std::lower_bound(
            deque_model_.items.begin(),
            deque_model_.items.end(),
            value
        );
        ApplyIterator();
    }

    void MainWindow::on_btn_upper_clicked() {
        if (!std::is_sorted(deque_model_.items.begin(),deque_model_.items.end())){
            return;
        }
        std::string value = ui->txt_elem_content->text().toStdString();
        deque_model_.iterator = std::upper_bound(
            deque_model_.items.begin(),
            deque_model_.items.end(),
            value
        );
        ApplyIterator();
    }

    //Сортировка
    void MainWindow::on_btn_merge_sOrT_clicked(){
        auto comparator = [] (const std::string& a, const std::string& b) {
            return QString::fromStdString(a).toLower() < QString::fromStdString(b).toLower();
        };

        deque_model_.items = MergeSort (deque_model_.items, comparator);
        deque_model_.iterator = deque_model_.items.begin();
        ApplyModel ();
    }

    void MainWindow::on_btn_merge_sort_clicked(){
        auto comparator = [] (const std::string& a, const std::string& b) {
            return a < b;
        };

        deque_model_.items = MergeSort (deque_model_.items, comparator);
        deque_model_.iterator = deque_model_.items.begin();
        ApplyModel ();
    }

    void MainWindow::on_btn_resize_clicked() {
/* Читаем новый размер. Если ввели не целое число 
или число отрицательное,оставляем вектор как есть. */
        bool ok;
        const int new_size =  ui->txt_size->text().toInt(&ok);
            if (!ok || new_size < 0) {
                return;}
/* После resize старый итератор может стать недействительным. */
    deque_model_.items.resize(new_size);
    deque_model_.iterator = deque_model_.items.begin();
    ApplyModel();
}

/* Edit меняет текст существующего элемента.
   Позиция итератора и размер вектора при этом сохраняются. */
void MainWindow::on_btn_edit_clicked() {
    /* У строки "end" нет значения, которое можно переписать. */
    if (deque_model_.iterator == deque_model_.items.end()) {
        return;
    }
    /* Поле возвращает QString, а вектор хранит std::string. */
    const auto txt_elem_content = ui->txt_elem_content->text().toStdString();
    /* Присваивание через * меняет сам элемент вектора. */
    *deque_model_.iterator = txt_elem_content;
    /* Показываем изменённый текст в списке. */
    ApplyModel();
}




    void MainWindow::on_btn_min_element_clicked() {
         auto first = deque_model_.items.begin();
        auto last = deque_model_.items.end();
        auto it = std::min_element(first, last);
            if (it != last) {
                deque_model_.iterator=it;
            }
        ApplyIterator();
    }

    void MainWindow::on_btn_max_element_clicked() {
        auto first = deque_model_.items.begin();
        auto last = deque_model_.items.end();
        auto it = std::max_element(first, last);
             if (it != last) {
                deque_model_.iterator=it;
            }
        ApplyIterator();
    }

    void MainWindow::on_btn_find_clicked(){
        auto first = deque_model_.items.begin();
        auto last = deque_model_.items.end();
        std::string search_value = ui->txt_elem_content->text().toStdString();
        auto it = std::find(first, last, search_value);
        deque_model_.iterator=it;
        ApplyIterator();
    }

    void MainWindow::on_btn_count_clicked(){
        auto first = deque_model_.items.begin();
        auto last =deque_model_.items.end();
        std::string search_values = ui->txt_count->text().toStdString();
        auto count = std::count(first, last, search_values);
        ui->lbl_count->setText(QString::number(count));
    }

    void MainWindow::on_btn_shuffle_clicked(){
       std::shuffle(deque_model_.items.begin(), deque_model_.items.end(), random_gen_);
        deque_model_.iterator = deque_model_.items.begin();
        ApplyModel();
    }

    void MainWindow::on_btn_unique_clicked(){ 
        if (std::is_sorted(deque_model_.items.begin(), deque_model_.items.end())){

        auto to_del = std::unique(deque_model_.items.begin(), deque_model_.items.end());
        deque_model_.items.erase (to_del, deque_model_.items.end()) ;
        deque_model_.iterator = deque_model_.items.begin();
        } else {
            return;
        }
        ApplyModel();
    }

    void MainWindow::on_btn_reverse_clicked(){
        std::reverse(deque_model_.items.begin(), deque_model_.items.end());
        deque_model_.iterator = deque_model_.items.begin();
        ApplyModel();
    }

    void MainWindow::SetRandomGen (const std::mt19937& random_gen) {
      random_gen_ = random_gen;
    }

