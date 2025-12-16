
```markdown
# 📊 Projeto: Cobertura de Código com gcov/lcov - Classificação de Triângulos em C


## 🎯 Sobre o Projeto

Projeto demonstrativo que implementa **cobertura estrutural de código** utilizando as ferramentas **gcov** e **lcov** em um sistema de classificação de triângulos escrito em C. Ideal para desenvolvedores que desejam aprender sobre testes de software e métricas de qualidade de código.

### ✨ Destaques
- ✅ **88.24% de cobertura** de código alcançada
- ✅ Relatórios HTML profissionais com lcov
- ✅ Pipeline automatizado com Makefile
- ✅ Testes unitários completos
- ✅ Documentação passo a passo

## 📁 Estrutura do Projeto

```
projeto_gcov_lcov_triangulo/
├── src/
│   └── triangulo.c           # Lógica de classificação de triângulos
├── include/
│   └── triangulo.h           # Definições e cabeçalhos
├── tests/
│   └── test_triangulo.c      # Testes unitários
├── build/                    # Arquivos gerados automaticamente
│   ├── objs/                # Objetos e dados de cobertura
│   └── coverage_html/       # Relatório HTML final
├── Makefile                 # Automação completa
└── README.md               # Esta documentação
```

## 🚀 Começando

### Pré-requisitos
- Ubuntu 20.04+ ou distribuição Linux compatível
- GCC 9.0+ (com suporte a gcov)
- Git
- LCOV (para relatórios HTML)

### Instalação Rápida
```bash
# Clone o repositório
git clone https://github.com/lourencojamba/projeto_gcov_lcov_triangulo.git
cd projeto_gcov_lcov_triangulo

# Instale as dependências
sudo apt update
sudo apt install build-essential lcov gcovr

sudo apt update && sudo apt install build-essential git lcov gcovr


cd ~ && mkdir -p projetos && cd projetos


make clean && make build

./build/test_triangulo


ls -la build/objs/*.gc*


gcov -b -c -o build/objs src/triangulo.c



lcov --capture --directory build/objs --output-file build/coverage.info


lcov --remove build/coverage.info '*/tests/*' --output-file build/coverage_filtered.info


genhtml build/coverage_filtered.info --output-directory build/coverage_html


xdg-open build/coverage_html/index.html


## 📊 Métricas de Cobertura

| Métrica | Resultado | Status |
|---------|-----------|---------|
| Linhas executadas | 88.24% (15/17) | 🟢 Excelente |
| Funções executadas | 100% (2/2) | 🟢 Perfeito |
| Ramificações executadas | 100% (27/27) | 🟢 Completo |
| Ramificações tomadas | 70.37% (19/27) | 🟡 Pode melhorar |

## 📈 Relatórios Gerados

### 1. Relatório Textual (gcov)
```bash
cd build/objs
gcov -b -c -o . ../../src/triangulo.c
```
**Saída:** `File 'src/triangulo.c' - Lines executed: 88.24% of 17`

### 2. Relatório HTML (lcov)
```bash
make coverage
```
O relatório HTML será gerado em `build/coverage_html/index.html`

### 3. Visualização do Relatório
```bash
xdg-open build/coverage_html/index.html
```

## 🛠️ Makefile - Comandos Disponíveis

| Comando | Descrição |
|---------|-----------|
| `make clean` | Remove todos os arquivos gerados |
| `make build` | Compila com instrumentação de cobertura |
| `make run` | Executa os testes unitários |
| `make coverage` | Gera relatório HTML completo |
| `make all` | Executa clean → build → run |
| `make clean-all` | Limpeza completa do projeto |

## 🎥 Demonstração em Vídeo

📺 **Vídeo Tutorial Completo**: [Assistir no Google Drive](https://drive.google.com/drive/folders/1SUY56PjJd9y5XfT_7z6vQm8n7gHkLqRt?usp=sharing)

No vídeo, demonstro:
- ✅ Configuração do ambiente
- ✅ Explicação do código
- ✅ Execução passo a passo
- ✅ Análise dos relatórios
- ✅ Interpretação dos resultados

## 🔧 Tecnologias Utilizadas

- **Linguagem**: C (C17 Standard)
- **Compilador**: GCC com suporte a gcov
- **Ferramentas**: gcov, lcov, gcovr
- **Sistema Operacional**: Ubuntu Linux
- **Automação**: Makefile
- **Controle de Versão**: Git

## 📚 O que Aprendi

### Habilidades Técnicas
1. **Instrumentação de Código**: Como compilar código C com flags de cobertura (`-fprofile-arcs -ftest-coverage`)
2. **Análise de Cobertura**: Interpretação de métricas de linhas, funções e ramificações
3. **Automação de Testes**: Criação de pipelines com Makefile
4. **Geração de Relatórios**: Produção de relatórios profissionais em HTML
5. **Testes Unitários**: Desenvolvimento de testes abrangentes em C

### Conceitos de Qualidade
- Importância da cobertura de código
- Identificação de código não testado
- Métricas de qualidade de software
- Melhores práticas em testes

## 💡 Aplicações Práticas

Este projeto demonstra habilidades valiosas para:
- **Desenvolvedores Backend**: Qualidade de código em sistemas críticos
- **Engenheiros de QA**: Automação de testes e métricas
- **Arquitetos de Software**: Decisões baseadas em dados de cobertura
- **Estudantes**: Entendimento prático de testes de software

## 🚀 Como Contribuir

1. Faça um Fork do projeto
2. Crie uma branch para sua feature (`git checkout -b feature/AmazingFeature`)
3. Commit suas mudanças (`git commit -m 'Add some AmazingFeature'`)
4. Push para a branch (`git push origin feature/AmazingFeature`)
5. Abra um Pull Request


## 🔗 Links Importantes

- 📁 **Repositório**: [github.com/lourencojamba/projeto_gcov_lcov_triangulo](https://github.com/mphumapo2014/projeto_gcov_lcov_triangulo)
- 🎥 **Vídeo Tutorial**: [Google Drive](https://drive.google.com/drive/folders/1SUY56PjJd9y5XfT_7z6vQm8n7gHkLqRt?usp=sharing)
- 📚 **Documentação**: Este README

---

⭐ **Se este projeto foi útil, considere dar uma estrela no repositório!** ⭐

---

**Tags para LinkedIn**: #CProgramming #CodeCoverage #SoftwareTesting #gcov #lcov #TestAutomation #QualityAssurance #SoftwareEngineering #OpenSource #GitHub #Linux #Ubuntu #Makefile #UnitTesting #Coding #Programming #TechProjects #DeveloperTools #CodeQuality #TestDrivenDevelopment

**Habilidades Demonstradas**: C Programming, Code Coverage Analysis, Test Automation, Makefile, gcov/lcov, Software Testing, Quality Metrics, Linux Development, Git, Problem Solving, Software Architecture
```
