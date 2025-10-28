_document.addEventListener('DOMContentLoaded', () => {
    const statusElement = document.getElementById('status');
    const modo1Button = document.getElementById('modo1');
    const modo2Button = document.getElementById('modo2');
    const desligarButton = document.getElementById('desligar');

    function updateStatus(newStatus, color = 'green') {
        statusElement.textContent = newStatus;
        statusElement.style.color = color;
    }

    function sendCommand(mode) {
        // Simulação de envio de comando HTTP para o ESP32
        // Na implementação real, seria uma requisição AJAX (fetch)
        // Exemplo: fetch('/control?mode=' + mode)
        
        let newStatus = '';
        let color = '';

        switch (mode) {
            case 1:
                newStatus = 'Modo 1 (Varredura Rápida) Ativo';
                color = '#007bff';
                break;
            case 2:
                newStatus = 'Modo 2 (Varredura Lenta) Ativo';
                color = '#28a745';
                break;
            case 0:
                newStatus = 'Desligado';
                color = 'red';
                break;
            default:
                newStatus = 'Erro de Comando';
                color = 'red';
        }

        updateStatus(newStatus, color);
        console.log(`Comando enviado: Modo ${mode}`);
    }

    modo1Button.addEventListener('click', () => sendCommand(1));
    modo2Button.addEventListener('click', () => sendCommand(2));
    desligarButton.addEventListener('click', () => sendCommand(0));

    // Inicializa o status
    updateStatus('Desligado', 'red');
});
