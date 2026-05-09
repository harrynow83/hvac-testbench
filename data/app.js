socket.onmessage = function(event)
{
    let data = JSON.parse(event.data);

    document.getElementById("state")
        .innerText = data.state;
};